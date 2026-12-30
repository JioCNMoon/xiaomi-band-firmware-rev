// FUN_0c317a1c @ 0xc317a1c  (thumb)

undefined4 FUN_0c317a1c(undefined4 param_1,byte *param_2,uint param_3)

{
  byte *pbVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined *puVar4;
  undefined *puVar5;
  uint uVar6;
  byte *pbVar7;
  int iVar8;
  
  uVar6 = (uint)*param_2;
  if (uVar6 == 4) {
    if (param_2[1] == 0x27) {
      pbVar7 = param_2 + param_3;
      uVar6 = param_3;
      do {
        param_3 = uVar6;
        if ((param_3 < 0x13) || (pbVar7[-1] != 0)) break;
        pbVar1 = pbVar7 + -2;
        pbVar7 = pbVar7 + -1;
        uVar6 = param_3 - 1;
      } while (*pbVar1 == 0);
      param_2[2] = (char)param_3 - 3;
    }
    puVar2 = (undefined4 *)FUN_0c071170(0xc);
    iVar8 = param_3 - 1;
    *puVar2 = param_1;
    uVar3 = FUN_0c071170(iVar8);
    puVar2[1] = uVar3;
    func_0x0c4349f0(uVar3,param_2 + 1,iVar8);
    puVar5 = &UNK_0c3977d1;
    puVar2[2] = puVar2[1] + iVar8;
    puVar4 = &UNK_0c3977d1;
  }
  else {
    if (uVar6 < 5) {
      if (1 < uVar6 - 2) {
        return 1;
      }
    }
    else if (uVar6 != 5) {
      return 1;
    }
    puVar2 = (undefined4 *)FUN_0c30eac0(param_3 - 1 & 0xffff,0);
    puVar2[1] = param_1;
    func_0x0c4349f0((uint)*(ushort *)((int)puVar2 + 2) + (int)(puVar2 + 1),param_2 + 1,param_3 - 1);
    puVar5 = &UNK_0c38e351;
    puVar4 = *(undefined **)((*param_2 - 2) * 4 + 0x2c6f7f78);
  }
  pluginsInstalled(uRam200d4e84,puVar4,puVar5,puVar2,1);
  return 1;
}


