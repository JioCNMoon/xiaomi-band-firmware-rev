//  @ 0xc46a4b8  (thumb)

void FUN_0c46a4b8(void)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  code *pcVar4;
  int iVar5;
  
  do {
    while (piVar2 = (int *)func_0x0c30e9ca(0x200d4e70), piVar2 != (int *)0x0) {
      bVar1 = true;
      uRam200d4e7c = uRam200d4e70;
LAB_0c46a508:
      iVar5 = *piVar2;
      if ((iVar5 == 0) ||
         ((pcVar4 = (code *)piVar2[2], pcVar4 == (code *)0x0 &&
          (pcVar4 = (code *)func_0x0c30ee54(iVar5,(char)piVar2[4]), pcVar4 == (code *)0x0)))) {
        pcVar4 = (code *)piVar2[3];
        if (pcVar4 == (code *)0x0) {
          func_0x0c338b0c(uRam200d4e90);
          uRam200d4e90 = 0;
          do {
            piVar2 = (int *)func_0x0c30e9ca(0x200d4e70);
            if (piVar2 == (int *)0x0) {
              if (((uint)*(byte *)((int)piRam200d4e78 + 5) == (uint)*(byte *)(piRam200d4e78 + 1)) &&
                 (piVar2 = piRam200d4e78, *(char *)((int)piRam200d4e78 + 6) == '\0')) {
                do {
                  piVar3 = (int *)*piVar2;
                  func_0x0c070790(piVar2);
                  piVar2 = piVar3;
                } while (piVar3 != (int *)0x0);
                piRam200d4e78 = piVar3;
                func_0x0c338b0c(piRam200d4e8c);
                piRam200d4e8c = piVar3;
                func_0x0c338b0c(piRam200d4ea0);
                piRam200d4ea0 = piVar3;
                func_0x0c338b00(uRam200d54a4);
                return;
              }
              bVar1 = false;
              piVar2 = piRam200d4e78 + (uint)*(byte *)(piRam200d4e78 + 1) * 5 + 2;
            }
            else {
              bVar1 = true;
            }
            if ((code *)piVar2[3] != (code *)0x0) {
              (*(code *)piVar2[3])(0,0xcc,piVar2[1]);
            }
            if (bVar1) {
              func_0x0c070790(piVar2 + -1);
            }
            else {
              func_0x0c30eafc(0x200d4e78);
            }
          } while( true );
        }
        iVar5 = 0;
      }
      (*pcVar4)(iVar5,(char)piVar2[4],piVar2[1]);
      if (bVar1) {
        func_0x0c070790(piVar2 + -1);
      }
      else {
        func_0x0c338af4(uRam200d4e90);
        func_0x0c30eafc(0x200d4e78);
        func_0x0c338b00(uRam200d4e90);
      }
    }
    func_0x0c338af4(uRam200d4e90);
    if (((uint)*(byte *)((int)piRam200d4e78 + 5) != (uint)*(byte *)(piRam200d4e78 + 1)) ||
       (*(char *)((int)piRam200d4e78 + 6) != '\0')) {
      piVar2 = piRam200d4e78 + (uint)*(byte *)(piRam200d4e78 + 1) * 5 + 2;
    }
    func_0x0c338b00(uRam200d4e90);
    if (piVar2 != (int *)0x0) {
      bVar1 = false;
      goto LAB_0c46a508;
    }
    func_0x0c338af4(piRam200d4e8c);
  } while( true );
}


