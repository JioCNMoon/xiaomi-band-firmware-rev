// FUN_0c6e1ec8 @ 0xc6e1ec8  (thumb)

undefined4 FUN_0c6e1ec8(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined8 uVar7;
  undefined1 auStack_40 [28];
  
  FUN_0ca4584c(0x200dda8c);
  if ((param_1 != 0) && (param_2 != 0)) {
    iVar5 = 0;
    iVar1 = FUN_0c6e17cc();
    if (iVar1 != 0) {
      iVar2 = FUN_0c1ff808(iVar1,0x2cc734f4);
      if (iVar2 != 0) {
        iVar6 = *(int *)(iVar2 + 0x18);
        if (0 < iVar6) {
          do {
            FUN_0ca46938(auStack_40,0x18,0x2cc73530,iVar5);
            iVar3 = FUN_0c1ff808(iVar1,auStack_40);
            if ((((iVar3 != 0) && (iVar3 = FUN_0c1ff808(iVar3,0x2cc73474), iVar3 != 0)) &&
                (*(int *)(iVar3 + 0x10) != 0)) &&
               (iVar3 = func_0x0c597140(*(int *)(iVar3 + 0x10),param_1), iVar3 == 0)) {
              FUN_0ca46938(auStack_40,0x18,0x2cc73530,iVar5);
              FUN_0c1ffed0(iVar1,auStack_40);
              iVar5 = FUN_0c6e1928(iVar5,param_2);
              if (iVar5 != 0) {
                FUN_0c1ff898(iVar1,auStack_40,iVar5);
              }
              goto LAB_0c6e1f9c;
            }
            iVar5 = iVar5 + 1;
          } while (iVar6 != iVar5);
          if (0x1d < iVar6) {
            FUN_0ca4ef40(3,0,0x2cc73710,0x2cc6f468,0x2cdd3b50,iVar6);
            FUN_0c1feff0(iVar1);
            goto LAB_0c6e203a;
          }
        }
        FUN_0ca46938(auStack_40,0x18,0x2cc73530,iVar6);
        iVar5 = FUN_0c6e1928(iVar6,param_2);
        if (iVar5 != 0) {
          FUN_0c1ff898(iVar1,auStack_40,iVar5);
          uVar7 = FUN_0ca9d338(iVar6);
          uVar4 = FUN_0ca9d0a0((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),0,0x3ff00000);
          FUN_0c1ff520(uVar4,iVar2);
LAB_0c6e1f9c:
          iVar5 = FUN_0c1ff70c(iVar1);
          if (iVar5 != 0) {
            iVar2 = FUN_0ca46f2c(0x2cc73454,0x2cc736a8);
            if (iVar2 != 0) {
              FUN_0ca47b3c(iVar5,iVar2);
              FUN_0ca47014(iVar2);
              FUN_0c200308(iVar5);
              FUN_0c1feff0(iVar1);
              if (iRam2010988c != 0) {
                FUN_0ca4584c(iRam2010988c + 0x3e28);
                FUN_0c6e1a1c();
                FUN_0ca458a8(iRam2010988c + 0x3e28);
              }
              uVar4 = 0;
              goto LAB_0c6e1ff2;
            }
            FUN_0c200308(iVar5);
          }
        }
      }
      FUN_0c1feff0(iVar1);
    }
  }
LAB_0c6e203a:
  uVar4 = 0xffffffff;
LAB_0c6e1ff2:
  FUN_0ca458a8(0x200dda8c);
  return uVar4;
}


