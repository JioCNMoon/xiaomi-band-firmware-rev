// FUN_0c85d4c8 @ 0xc85d4c8  (thumb)

undefined4 FUN_0c85d4c8(int param_1,undefined4 param_2,int param_3)

{
  ushort uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  code *pcVar7;
  uint uVar8;
  uint uVar9;
  int iStack_170;
  undefined4 *puStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  uint uStack_160;
  ushort *puStack_15c;
  undefined1 auStack_158 [2];
  undefined2 uStack_156;
  ushort uStack_150;
  undefined4 *puStack_14c;
  undefined4 auStack_128 [65];
  
  uVar1 = *(ushort *)(param_3 + 8);
  uVar8 = (uint)uVar1;
  if ((uVar8 == 0) || (iVar6 = *(int *)(param_3 + 0xc), iVar6 == 0)) {
    FUN_0ca4ef40(3,0,0x2ccbe6bc,0x2ccbe684,0x2cdf81d4,0x2cdf81bc);
  }
  else {
    func_0x0c596e18(auStack_158,0,0x30);
    puVar2 = (undefined4 *)ps_record_2(uVar8,0x14);
    if (puVar2 != (undefined4 *)0x0) {
      uVar9 = 0;
      func_0x0c596e18(auStack_128,0,0x100);
      iStack_170 = 0;
      puStack_16c = puVar2;
      do {
        uVar3 = (**(code **)(param_1 + 0x34))(param_1);
        iVar6 = iVar6 + uVar9 * 0x20;
        *puStack_16c = uVar3;
        puStack_16c[1] = *(undefined4 *)(iVar6 + 4);
        pcVar7 = *(code **)(param_1 + 0x58);
        puStack_16c[2] = *(undefined4 *)(iVar6 + 8);
        puStack_16c[3] = *(undefined4 *)(iVar6 + 0xc);
        pcVar4 = (char *)(*pcVar7)(param_1,*(undefined4 *)(iVar6 + 4),*(undefined4 *)(iVar6 + 8));
        if (pcVar4 == (char *)0x0) {
          FUN_0ca4ef40(4,0,0x2ccbed74,0x2ccbe684,0x2cdf81d4,0x2cdf81bc,*(undefined4 *)(iVar6 + 4),
                       *(undefined4 *)(iVar6 + 8),*(undefined4 *)(iVar6 + 0xc));
          *(undefined2 *)(puStack_16c + 4) = 0xf052;
        }
        else {
          uStack_164 = 0;
          uStack_160 = 0;
          puStack_15c = (ushort *)0x0;
          uStack_168 = 0;
          switch(*(undefined2 *)(iVar6 + 0x10)) {
          case 8:
            uStack_168 = 4;
            uStack_160 = *(uint *)(iVar6 + 0x18);
            break;
          case 9:
            uStack_168 = 5;
            uStack_160 = *(uint *)(iVar6 + 0x18);
            puStack_15c = *(ushort **)(iVar6 + 0x1c);
            break;
          case 10:
            uStack_168 = 3;
            uStack_160 = *(uint *)(iVar6 + 0x18);
            break;
          case 0xb:
            uStack_168 = 2;
            uStack_160 = *(uint *)(iVar6 + 0x18);
            puStack_15c = *(ushort **)(iVar6 + 0x1c);
            break;
          case 0xc:
            uStack_168 = 1;
            uStack_160 = (uint)*(byte *)(iVar6 + 0x18);
            break;
          case 0xd:
            uStack_168 = 7;
            uStack_160 = *(uint *)(iVar6 + 0x18);
            break;
          case 0xe:
            uStack_168 = 8;
            puStack_15c = *(ushort **)(iVar6 + 0x18) + 1;
            uStack_160 = (uint)**(ushort **)(iVar6 + 0x18);
            break;
          default:
            *(undefined2 *)(puStack_16c + 4) = 0xf060;
            FUN_0ca4ef40(4,0,0x2ccbeda0,0x2ccbe684,0x2cdf81d4,0x2cdf81bc,*(undefined4 *)(iVar6 + 4),
                         *(undefined4 *)(iVar6 + 8),*(undefined4 *)(iVar6 + 0xc));
            goto LAB_0c85d5ba;
          }
          iVar5 = (**(code **)(param_1 + 0x8c))
                            (param_1,*(undefined4 *)(iVar6 + 4),*(undefined4 *)(iVar6 + 8),
                             *(undefined4 *)(iVar6 + 0xc),&uStack_168);
          if (iVar5 == 0) {
            *(undefined2 *)(puStack_16c + 4) = 200;
            iVar6 = (**(code **)(param_1 + 0x48))(pcVar4 + 0x20,&uStack_168);
            if ((iVar6 == 0) && (*pcVar4 != '\0')) {
              auStack_128[iStack_170] = pcVar4;
              iStack_170 = iStack_170 + 1;
            }
          }
          else {
            *(undefined2 *)(puStack_16c + 4) = 0xf060;
            FUN_0ca4ef40(3,0,0x2ccbedd0,0x2ccbe684,0x2cdf81d4,*(undefined4 *)(iVar6 + 4),
                         *(undefined4 *)(iVar6 + 8),*(undefined4 *)(iVar6 + 0xc));
          }
        }
LAB_0c85d5ba:
        uVar9 = uVar9 + 1;
        puStack_16c = puStack_16c + 5;
        if (uVar8 == uVar9) {
          auStack_158[0] = 5;
          uStack_156 = 6;
          uStack_150 = uVar1;
          puStack_14c = puVar2;
          uVar3 = (**(code **)(param_1 + 0x84))(param_1,auStack_158,param_2);
          FUN_0ca57f88(puVar2);
          if (iStack_170 < 1) {
            return uVar3;
          }
          (**(code **)(param_1 + 0x54))(param_1,auStack_128,iStack_170,0);
          return uVar3;
        }
        iVar6 = *(int *)(param_3 + 0xc);
      } while( true );
    }
    FUN_0ca4ef40(3,0,0x2ccbef34,0x2ccbe684,0x2cdf81d4,0x2cdf81bc);
  }
  return 0xffffffff;
}


