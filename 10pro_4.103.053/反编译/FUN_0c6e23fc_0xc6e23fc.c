// FUN_0c6e23fc @ 0xc6e23fc  (thumb)

undefined4 FUN_0c6e23fc(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  undefined8 uVar8;
  undefined1 auStack_70 [24];
  undefined1 auStack_58 [24];
  undefined1 auStack_40 [28];
  
  FUN_0ca4584c(0x200dda8c);
  if ((param_1 != 0) && (iVar1 = FUN_0c6e17cc(), iVar1 != 0)) {
    iVar2 = FUN_0c1ff808(iVar1,0x2cc734f4);
    if ((iVar2 != 0) && (iVar5 = *(int *)(iVar2 + 0x18), 0 < iVar5)) {
      iVar7 = 0;
LAB_0c6e243e:
      FUN_0ca46938(auStack_40,0x18,0x2cc73530,iVar7);
      iVar3 = FUN_0c1ff808(iVar1,auStack_40);
      if ((((iVar3 == 0) || (iVar3 = FUN_0c1ff808(iVar3,0x2cc73474), iVar3 == 0)) ||
          (*(int *)(iVar3 + 0x10) == 0)) ||
         (iVar3 = func_0x0c597140(*(int *)(iVar3 + 0x10),param_1), iVar3 != 0)) goto LAB_0c6e246c;
      FUN_0ca46938(auStack_70,0x18,0x2cc73530,iVar7);
      iVar7 = iVar7 + 1;
      FUN_0c1ffed0(iVar1,auStack_70);
      if (iVar7 < iVar5) {
        do {
          FUN_0ca46938(auStack_58,0x18,0x2cc73530,iVar7);
          FUN_0ca46938(auStack_40,0x18,0x2cc73530,iVar7 + -1);
          iVar3 = FUN_0c1ffe78(iVar1,auStack_58);
          if (iVar3 != 0) {
            iVar4 = FUN_0c1ff808(iVar3,0x2cc734d8);
            if (iVar4 != 0) {
              uVar8 = FUN_0ca9d338(iVar7);
              uVar6 = FUN_0ca9d09c((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),0,0x3ff00000);
              FUN_0c1ff520(uVar6,iVar4);
            }
            FUN_0c1ff898(iVar1,auStack_40,iVar3);
          }
          iVar7 = iVar7 + 1;
        } while (iVar7 != iVar5);
      }
      uVar8 = FUN_0ca9d338(iVar5);
      uVar6 = FUN_0ca9d09c((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),0,0x3ff00000);
      FUN_0c1ff520(uVar6,iVar2);
      iVar2 = FUN_0c1ff70c(iVar1);
      if (iVar2 != 0) {
        iVar5 = FUN_0ca46f2c(0x2cc73454,0x2cc736a8);
        if (iVar5 != 0) {
          FUN_0ca47b3c(iVar2,iVar5);
          FUN_0ca47014(iVar5);
          FUN_0c200308(iVar2);
          FUN_0c1feff0(iVar1);
          uVar6 = 0;
          if (iRam2010988c != 0) {
            FUN_0ca4584c(iRam2010988c + 0x3e28);
            FUN_0c6e1a1c();
            FUN_0ca458a8(iRam2010988c + 0x3e28);
          }
          goto LAB_0c6e247e;
        }
        FUN_0c200308(iVar2);
      }
    }
LAB_0c6e2474:
    FUN_0c1feff0(iVar1);
  }
  uVar6 = 0xffffffff;
LAB_0c6e247e:
  FUN_0ca458a8(0x200dda8c);
  return uVar6;
LAB_0c6e246c:
  iVar7 = iVar7 + 1;
  if (iVar5 == iVar7) goto LAB_0c6e2474;
  goto LAB_0c6e243e;
}


