// FUN_0c4914b4 @ 0xc4914b4  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c4914b4(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iStack_68;
  int iStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined1 auStack_4c [4];
  undefined4 uStack_48;
  
  if (iRam20111fb4 != 0) {
    iVar1 = func_0x0c4c8310();
    iVar2 = func_0x0c4c8ce8(param_1);
    iVar3 = func_0x0c4c8210(param_1);
    uVar4 = func_0x0c4c7a90();
    func_0x0c4c7b50(uVar4,&iStack_68);
    if (iVar3 == 1) {
      iRam20111f94 = iStack_68;
      iRam20111f98 = iStack_64;
      return;
    }
    if (iVar3 == 4) {
      iRam20111f8c = iStack_68;
      iRam20111f90 = iStack_64;
      if ((iStack_68 - iRam20111f94) + 0x19U < 0x33) {
        if ((iStack_64 - iRam20111f98) + 0x19U < 0x33) {
          if (iVar1 < 1) {
            FUN_0c141fe0(0,&uStack_60);
LAB_0c49153e:
            FUN_0c9dcf40();
            FUN_0c9b6fb4();
            FUN_0c125c38(0x2cb96318);
            FUN_0c443cf8();
          }
          else {
            iVar3 = 0;
            do {
              iVar5 = FUN_0c408c60(*(undefined4 *)(iRam20111fb4 + (iVar3 + 2) * 4));
              if (iVar2 == iVar5) {
                FUN_0c141fe0(0,&uStack_60);
                if (iVar3 == 0) goto LAB_0c49153e;
                goto LAB_0c491580;
              }
              iVar3 = iVar3 + 1;
            } while (iVar1 != iVar3);
            FUN_0c141fe0(0,&uStack_60);
LAB_0c491580:
            if (iVar3 == 1) {
              FUN_0c9dcfbc(0x3c);
              FUN_0c9b6fb4();
              FUN_0c125c38(0x2cb96318);
              FUN_0c443cf8();
              FUN_0c130d20(6,0x2cbaa210,0x2cbaa204,_FUN_0c491614,uStack_60,uStack_5c);
            }
            else if (iVar3 == 2) {
              FUN_0c9dcfbc(0xf0);
              FUN_0c9b6fb4();
              FUN_0c125c38(0x2cb96318);
              FUN_0c443cf8();
              FUN_0c130d20(6,0x2cbaa234,0x2cbaa204,_FUN_0c491614,uStack_60,uStack_5c);
            }
            else {
              func_0x0c4c8980(auStack_4c,0,0x2c);
              uStack_48 = 0x16002d;
              (*pcRam200eb6e4)(auStack_4c);
              FUN_0c44fd7c(0);
            }
          }
        }
      }
    }
  }
  return;
}


