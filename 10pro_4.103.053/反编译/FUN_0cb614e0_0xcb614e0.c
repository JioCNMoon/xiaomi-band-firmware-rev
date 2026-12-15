// FUN_0cb614e0 @ 0xcb614e0  (thumb)

undefined4 FUN_0cb614e0(undefined4 param_1,byte *param_2,uint param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  byte *pbVar4;
  uint uVar5;
  uint uVar6;
  
  FUN_0cb66078(0x2cd1d470);
  uVar5 = (uint)*param_2;
  if (uVar5 == 4) {
    if (param_2[1] == 0x27) {
      pbVar4 = param_2 + (param_3 - 1);
      uVar5 = param_3 - 1;
      do {
        uVar6 = param_3;
        param_3 = uVar5;
        if ((uVar6 < 0x13) || (*pbVar4 != 0)) break;
        pbVar4 = pbVar4 + -1;
        uVar5 = param_3 - 1;
      } while (*pbVar4 == 0);
      param_2[2] = (char)uVar6 - 3;
    }
    else {
      param_3 = param_3 - 1;
    }
    puVar2 = (undefined4 *)FUN_0cbb5f3c(0xc);
    *puVar2 = param_1;
    uVar3 = FUN_0cbb5f3c(param_3);
    puVar2[1] = uVar3;
    func_0x0cbbb388(uVar3,param_2 + 1,param_3);
    uVar3 = uRam2014f51c;
    puVar2[2] = puVar2[1] + param_3;
    FUN_0cb609e4(uVar3,&UNK_0cb62959,&UNK_0cb62959,puVar2,1);
    return 1;
  }
  if (uVar5 < 5) {
    if (uVar5 - 2 < 2) goto LAB_0cb6150e;
  }
  else if (uVar5 == 5) {
LAB_0cb6150e:
    iVar1 = FUN_0cb5ffa4(param_3 - 1 & 0xffff,0);
    *(undefined4 *)(iVar1 + 4) = param_1;
    func_0x0cbbb388((uint)*(ushort *)(iVar1 + 2) + iVar1 + 4,param_2 + 1,param_3 - 1);
    FUN_0cb609e4(uRam2014f51c,*(undefined4 *)((*param_2 - 2) * 4 + 0x2ce9c588),0xcb60d7d,iVar1,1);
    return 1;
  }
  return 1;
}


