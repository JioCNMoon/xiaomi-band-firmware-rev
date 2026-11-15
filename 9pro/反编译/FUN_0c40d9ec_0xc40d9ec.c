//  @ 0xc40d9ec  (thumb)

void FUN_0c40d9ec(int param_1,int param_2,undefined4 param_3)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  int iVar5;
  byte *pbVar6;
  undefined4 *puVar7;
  int iVar8;
  uint uStack000000a0;
  int iStack000000a4;
  undefined4 uStack000000a8;
  
  uStack000000a8 = param_3;
  if (param_2 == 0) {
    puVar7 = (undefined4 *)(param_1 + 0x2f8);
    pbVar6 = (byte *)(param_1 + 0x308);
    iVar8 = param_1 + 0x98;
    iVar5 = 0;
    puVar4 = (uint *)(param_1 + 0x70);
    do {
      puVar1 = puVar4 + 2;
      if (*(uint *)(param_1 + 0x44) <= puVar4[3] &&
          (uint)(*puVar1 <= *(uint *)(param_1 + 0x40)) <= *(uint *)(param_1 + 0x44) - puVar4[3]) {
        uStack000000a0 = 0x96;
        iStack000000a4 = iVar8;
        func_0x0c461c20(*(undefined4 *)(param_1 + 0xc),0);
        if (iVar5 == 0) {
          uStack000000a0 = (uint)*(byte *)(param_1 + 0xd71);
          iStack000000a4 = iVar5;
          func_0x0c461c20(*(undefined4 *)(param_1 + 0xc),0xc,*puVar1,puVar4[3]);
          uStack000000a0 = (uint)*(byte *)(param_1 + 0xd72);
          iStack000000a4 = iVar5;
          func_0x0c461c20(*(undefined4 *)(param_1 + 0xc),0xd,*puVar1,puVar4[3]);
          uStack000000a0 = (uint)*(byte *)(param_1 + 0xd73);
          iStack000000a4 = iVar5;
          func_0x0c461c20(*(undefined4 *)(param_1 + 0xc),0x12,*puVar1,puVar4[3]);
        }
        uStack000000a0 = (uint)*pbVar6;
        if (uStack000000a0 != 0) {
          iStack000000a4 = *puVar7;
          func_0x0c461c20(*(undefined4 *)(param_1 + 0xc),10,*puVar1,puVar4[3]);
        }
        uStack000000a0 = (uint)pbVar6[0x8c];
        if (uStack000000a0 != 0) {
          iStack000000a4 = puVar7[0x23];
          func_0x0c461c20(*(undefined4 *)(param_1 + 0xc),0xb,*puVar1,puVar4[3]);
        }
        uVar2 = *puVar1;
        uVar3 = puVar4[3];
        *(uint *)(param_1 + 0x40) = uVar2;
        *(uint *)(param_1 + 0x44) = uVar3;
        iStack000000a4 = 0;
        uStack000000a0 = (uint)(400 < *(ushort *)((-800 - param_1) + (int)pbVar6 * 2));
        func_0x0c461c20(*(undefined4 *)(param_1 + 0xc),9,uVar2,uVar3);
        iVar5 = 1;
      }
      puVar7 = puVar7 + 1;
      pbVar6 = pbVar6 + 1;
      iVar8 = iVar8 + 0x96;
      puVar4 = puVar1;
    } while (puVar1 != (uint *)(param_1 + 0x88));
  }
  else {
    iStack000000a4 = param_1 + 0x25a;
    uStack000000a0 = 0x96;
    func_0x0c461c20(*(undefined4 *)(param_1 + 0xc),0,*(undefined4 *)(param_1 + 0x90),
                    *(undefined4 *)(param_1 + 0x94));
    uStack000000a0 = (uint)*(byte *)(param_1 + 0x30b);
    if (uStack000000a0 != 0) {
      iStack000000a4 = *(undefined4 *)(param_1 + 0x300);
      func_0x0c461c20(*(undefined4 *)(param_1 + 0xc),10,*(undefined4 *)(param_1 + 0x90),
                      *(undefined4 *)(param_1 + 0x94));
    }
    uStack000000a0 = (uint)*(byte *)(param_1 + 0x397);
    if (uStack000000a0 != 0) {
      iStack000000a4 = *(undefined4 *)(param_1 + 0x38c);
      func_0x0c461c20(*(undefined4 *)(param_1 + 0xc),0xb,*(undefined4 *)(param_1 + 0x90),
                      *(undefined4 *)(param_1 + 0x94));
    }
    *(undefined4 *)(param_1 + 0x40) = *(undefined4 *)(param_1 + 0x90);
    *(undefined4 *)(param_1 + 0x44) = *(undefined4 *)(param_1 + 0x94);
  }
  return;
}


