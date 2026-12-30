// FUN_0c5ed38c @ 0xc5ed38c  (thumb)

void FUN_0c5ed38c(int param_1,undefined4 param_2)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  code *pcVar6;
  byte *pbVar7;
  undefined4 uVar8;
  uint uVar9;
  
  bVar1 = bRam200de4bc;
  uVar9 = (uint)bRam200de4bc;
  if ((((uVar9 & 3) == 3) && (param_1 != 0)) &&
     (uVar3 = func_0x0c4c85b0(), uVar2 = uRam200de4e0, uVar3 < 0x32)) {
    if (uRam200de4e0 != 0) {
      uVar9 = uVar9 & 4;
      pbVar7 = pbRam200de4dc;
      if ((bVar1 & 4) == 0) {
        do {
          uVar8 = *(undefined4 *)(pbVar7 + 4);
          iVar4 = FUN_0c130b48(uVar8,param_1,uVar3);
          if (((iVar4 == 0) && (uVar5 = func_0x0c4c85b0(uVar8), uVar3 == uVar5)) &&
             (pcVar6 = *(code **)(pbVar7 + 8), pcVar6 != (code *)0x0)) goto LAB_0c5ed43a;
          uVar9 = uVar9 + 1;
          pbVar7 = pbVar7 + 0x10;
        } while (uVar2 != uVar9);
      }
      else {
        uVar9 = 0;
        do {
          uVar8 = *(undefined4 *)(pbVar7 + 4);
          iVar4 = FUN_0c130b48(uVar8,param_1,uVar3);
          if ((iVar4 == 0) && (uVar5 = func_0x0c4c85b0(uVar8), uVar5 == uVar3)) {
            if (-1 < (int)((uint)*pbVar7 << 0x1f)) break;
            pcVar6 = *(code **)(pbVar7 + 8);
            if (pcVar6 != (code *)0x0) {
LAB_0c5ed43a:
              if (-1 < (int)((uint)*pbVar7 << 0x1e)) {
                (*pcVar6)(param_2);
                return;
              }
              FUN_0c63d2cc(pcVar6,param_2);
              return;
            }
          }
          uVar9 = uVar9 + 1;
          pbVar7 = pbVar7 + 0x10;
        } while (uVar2 != uVar9);
      }
    }
    FUN_0c5ed29c(0x2cbfaaa8,param_1,param_2);
  }
  return;
}


