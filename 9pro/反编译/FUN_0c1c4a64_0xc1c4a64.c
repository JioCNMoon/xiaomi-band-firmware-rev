//  @ 0xc1c4a64  (thumb)

void FUN_0c1c4a64(int *param_1,undefined4 param_2)

{
  ushort uVar1;
  short sVar2;
  int iVar3;
  uint *puVar4;
  uint *puVar5;
  uint uVar6;
  code *pcVar7;
  ushort uVar8;
  uint *puVar9;
  uint auStack_30 [2];
  uint uStack_28;
  undefined4 uStack_24;
  
  if ((param_1 == (int *)0x0) && (param_1 = piRam200b3750, piRam200b3750 == (int *)0x0)) {
    return;
  }
  iVar3 = FUN_0c1b9dfc(param_1);
  if (iVar3 != 0) {
    uVar6 = *(byte *)(param_1 + 10) & 4;
    if ((*(byte *)(param_1 + 10) & 4) != 0) {
      uVar6 = 0x2c67e194;
      func_0x0c1d97ec(3,0x2c67dbda,0xd4,0x2c67e194,0x2c67dd5c,0x2c67dd3f,0x2c67dd0e);
      func_0x0c064b8a(0x2c67dbda,0xd4,0);
    }
    uStack_28 = uVar6;
    sVar2 = func_0x0c1d78fc(param_1);
    uStack_24 = CONCAT22(uStack_24._2_2_,sVar2 + -1);
    sVar2 = func_0x0c1d7920(param_1);
    puVar5 = &uStack_28;
    uStack_24 = CONCAT22(sVar2 + -1,(undefined2)uStack_24);
    iVar3 = func_0x0c1d7a44(auStack_30,param_2,puVar5);
    if (iVar3 != 0) {
      pcVar7 = *(code **)(*param_1 + 0x54);
      if (pcVar7 != (code *)0x0) {
        (*pcVar7)(*param_1,auStack_30);
      }
      puVar4 = (uint *)(param_1 + 0xd);
      iVar3 = *param_1;
      if ((int)((uint)*(byte *)(iVar3 + 0x10) << 0x1e) < 0) {
        sVar2 = 1;
        *puVar4 = uStack_28;
        param_1[0xe] = uStack_24;
LAB_0c1c4af8:
        *(short *)(param_1 + 0x55) = sVar2;
        iVar3 = param_1[1];
        if (iVar3 != 0) {
          *(byte *)(iVar3 + 0x14) = *(byte *)(iVar3 + 0x14) & 0xfe;
          func_0x0c1d86bc();
        }
      }
      else {
        if (*(code **)(iVar3 + 0x18) != (code *)0x0) {
          (**(code **)(iVar3 + 0x18))(iVar3,auStack_30);
        }
        uVar8 = 0;
        uVar1 = *(ushort *)(param_1 + 0x55);
        puVar9 = puVar4;
        do {
          if (uVar1 <= uVar8) {
            if (uVar1 < 0x20) {
              puVar4 = (uint *)(param_1 + (uint)(ushort)(uVar1 + 6) * 2 + 1);
              puVar5 = auStack_30;
            }
            else {
              *(undefined2 *)(param_1 + 0x55) = 0;
            }
            FUN_0c1ba580(puVar4,puVar5);
            sVar2 = (short)param_1[0x55] + 1;
            goto LAB_0c1c4af8;
          }
          iVar3 = func_0x0c1d7bd4(auStack_30,puVar9,0);
          uVar8 = uVar8 + 1;
          puVar9 = puVar9 + 2;
        } while (iVar3 == 0);
      }
    }
  }
  return;
}


