// FUN_0c64d598 @ 0xc64d598  (thumb)

void FUN_0c64d598(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  
  iVar7 = iRam200df4f0;
  if (iRam200df4f0 != 0x200df4ec) {
    do {
      iVar2 = *(int *)(iVar7 + 0x30);
      if (param_1 == *(int *)(iVar2 + 0xc)) {
        if (*(byte *)(iVar2 + 0x58) != 0) {
          uVar4 = 0;
          iVar5 = *(int *)(iVar2 + 0x5c);
          do {
            if (*(byte *)(iVar5 + 0x14) != 0) {
              uVar8 = 0;
              iVar6 = *(int *)(iVar5 + 0x18);
              do {
                uVar8 = uVar8 + 1;
                if (*(ushort *)(iVar6 + 0x1a) == param_2) {
                  if (*(int *)(iVar6 + 0x38) != 0) {
                    uVar3 = FUN_0c2e8f98();
                    FUN_0c130d20(6,0x2cc14f1c,0x2cb9da58,0x2cd4add8,uVar3,param_2);
                    (**(code **)(iVar6 + 0x38))
                              (*(undefined4 *)(iVar7 + 0x30),param_2,param_3,param_4);
                    return;
                  }
                  goto LAB_0c64d628;
                }
                iVar6 = iVar6 + 0x44;
              } while (uVar8 != *(byte *)(iVar5 + 0x14));
            }
            uVar4 = uVar4 + 1;
            iVar5 = iVar5 + 0x1c;
          } while (uVar4 != *(byte *)(iVar2 + 0x58));
        }
LAB_0c64d628:
        FUN_0c130d20(3,0x2cc14f44,0x2cb9da58,0x2cd4add8);
        return;
      }
      piVar1 = (int *)(iVar7 + 4);
      iVar7 = *piVar1;
    } while (*piVar1 != 0x200df4ec);
  }
  FUN_0c130d20(3,0x2cc14e5c,0x2cb9da58,0x2cd4adf8,param_1);
  return;
}


