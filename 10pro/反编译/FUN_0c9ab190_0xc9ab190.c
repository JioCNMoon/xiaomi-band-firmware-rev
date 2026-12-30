// FUN_0c9ab190 @ 0xc9ab190  (thumb)

void FUN_0c9ab190(int *param_1)

{
  int iVar1;
  int *piVar2;
  char cVar3;
  int *piVar4;
  int *piVar5;
  int *unaff_r6;
  int *unaff_r8;
  undefined4 *unaff_r10;
  undefined1 unaff_r11;
  
  do {
    if ((param_1 == (int *)0x0) || (piVar5 = (int *)*param_1, piVar5 == unaff_r8)) {
      (**(code **)(iRam200eb658 + 0x2c))(*unaff_r10,0);
      return;
    }
    if ((piVar5 != unaff_r6) && (piVar5 != (int *)0x0)) {
      cVar3 = (char)piVar5[10];
      if ((cVar3 == '\x02') || (cVar3 == '\x04')) {
        FUN_0c9aae64(piVar5);
        cVar3 = (char)piVar5[10];
      }
      piVar2 = piVar5;
      if ((cVar3 == '\x05') || (cVar3 == '\t')) {
        do {
          piVar4 = piVar5;
          if ((code *)piVar2[0xd] != (code *)0x0) {
            (*(code *)piVar2[0xd])(piVar5,4,0);
            FUN_0c9e1fcc(2,*(undefined2 *)((int)piVar5 + 0x16),(short)piVar5[5]);
            goto LAB_0c9ab1e0;
          }
          piVar2 = (int *)*piVar2;
        } while (piVar2 != (int *)0x0);
        FUN_0c9e1fcc(2,*(undefined2 *)((int)piVar5 + 0x16),(short)piVar5[5]);
LAB_0c9ab1e0:
        do {
          if ((code *)piVar4[0x16] != (code *)0x0) {
            (*(code *)piVar4[0x16])(piVar5);
            break;
          }
          piVar4 = (int *)*piVar4;
        } while (piVar4 != (int *)0x0);
        *(undefined1 *)(piVar5 + 10) = unaff_r11;
      }
      if ((*param_1 != 0) && (iVar1 = *(int *)(*param_1 + 0x30), iVar1 != 0)) {
        func_0x0ca000c0(iVar1,1);
      }
    }
    param_1 = (int *)func_0x0ca00fb8();
  } while( true );
}


