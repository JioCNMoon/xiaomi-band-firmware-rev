// FUN_0c9ab1ac @ 0xc9ab1ac  (thumb)

void FUN_0c9ab1ac(void)

{
  int iVar1;
  int *piVar2;
  uint in_r3;
  int *piVar3;
  int *unaff_r4;
  int *unaff_r5;
  int *unaff_r6;
  int *unaff_r8;
  undefined4 *unaff_r10;
  undefined1 unaff_r11;
  
code_r0x0c9ab1ac:
  if (in_r3 == 4) goto LAB_0c9ab1f0;
  do {
    piVar2 = unaff_r5;
    if ((in_r3 == 5) || (in_r3 == 9)) {
      do {
        piVar3 = unaff_r5;
        if ((code *)piVar2[0xd] != (code *)0x0) {
          (*(code *)piVar2[0xd])(unaff_r5,4,0);
          FUN_0c9e1fcc(2,*(undefined2 *)((int)unaff_r5 + 0x16),(short)unaff_r5[5]);
          goto LAB_0c9ab1e0;
        }
        piVar2 = (int *)*piVar2;
      } while (piVar2 != (int *)0x0);
      FUN_0c9e1fcc(2,*(undefined2 *)((int)unaff_r5 + 0x16),(short)unaff_r5[5]);
LAB_0c9ab1e0:
      do {
        if ((code *)piVar3[0x16] != (code *)0x0) {
          (*(code *)piVar3[0x16])(unaff_r5);
          break;
        }
        piVar3 = (int *)*piVar3;
      } while (piVar3 != (int *)0x0);
      *(undefined1 *)(unaff_r5 + 10) = unaff_r11;
    }
    if ((*unaff_r4 != 0) && (iVar1 = *(int *)(*unaff_r4 + 0x30), iVar1 != 0)) {
      func_0x0ca000c0(iVar1,1);
    }
    do {
      unaff_r4 = (int *)func_0x0ca00fb8();
      if ((unaff_r4 == (int *)0x0) || (unaff_r5 = (int *)*unaff_r4, unaff_r5 == unaff_r8)) {
        (**(code **)(iRam200eb658 + 0x2c))(*unaff_r10,0);
        return;
      }
    } while ((unaff_r5 == unaff_r6) || (unaff_r5 == (int *)0x0));
    in_r3 = (uint)*(byte *)(unaff_r5 + 10);
    if (in_r3 != 2) goto code_r0x0c9ab1ac;
LAB_0c9ab1f0:
    FUN_0c9aae64(unaff_r5);
    in_r3 = (uint)*(byte *)(unaff_r5 + 10);
  } while( true );
}


