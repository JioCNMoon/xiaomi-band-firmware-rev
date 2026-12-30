// FUN_0c72c47c @ 0xc72c47c  (thumb)

undefined4 FUN_0c72c47c(undefined4 param_1,byte *param_2,uint param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  byte *pbVar4;
  uint uVar5;
  uint uVar6;
  
  FUN_0c731984(0x2cc2b790);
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
    puVar2 = (undefined4 *)ctrl_data_init(0xc);
    *puVar2 = param_1;
    uVar3 = ctrl_data_init(param_3);
    puVar2[1] = uVar3;
    func_0x0c4c8db0(uVar3,param_2 + 1,param_3);
    uVar3 = uRam2013bdb4;
    puVar2[2] = puVar2[1] + param_3;
    FUN_0c72b9cc(uVar3,&UNK_0c7ed8e1,&UNK_0c7ed8e1,puVar2,1);
    return 1;
  }
  if (uVar5 < 5) {
    if (uVar5 - 2 < 2) goto LAB_0c72c4aa;
  }
  else if (uVar5 == 5) {
LAB_0c72c4aa:
    iVar1 = FUN_0c72afbc(param_3 - 1 & 0xffff,0);
    *(undefined4 *)(iVar1 + 4) = param_1;
    func_0x0c4c8db0((uint)*(ushort *)(iVar1 + 2) + iVar1 + 4,param_2 + 1,param_3 - 1);
    FUN_0c72b9cc(uRam2013bdb4,*(undefined4 *)((*param_2 - 2) * 4 + 0x2cd9f304),&UNK_0c7ebd41,iVar1,1
                );
    return 1;
  }
  return 1;
}


