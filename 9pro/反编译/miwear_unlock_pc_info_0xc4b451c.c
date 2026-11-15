// miwear_unlock_pc_info @ 0xc4b451c  (thumb)

undefined4 miwear_unlock_pc_info(ushort *param_1,uint param_2)

{
  ushort *puVar1;
  ushort uVar2;
  int iVar3;
  undefined4 uVar4;
  ushort *puVar5;
  int iVar6;
  float *pfVar7;
  float fVar8;
  
  func_0x0c4349c0(iRam200ec1e8 + 0xdcc,0,0x194);
  if (((param_1 == (ushort *)0x0) || (param_2 < 0x46)) ||
     (fVar8 = (float)FUN_0c4b4218(param_1,0x46), iVar3 = iRam200ec1e8, fVar8 == 0.0)) {
    uVar4 = 0;
  }
  else {
    puVar5 = param_1 + 0x45;
    do {
      puVar1 = param_1 + 1;
      uVar2 = *param_1;
      param_1 = param_1 + 1;
      iVar6 = (int)(short)(int)((((float)(longlong)(int)((uint)*puVar1 - (uint)uVar2) / fVar8 + 1.1)
                                / 2.2) * 101.0 + 0.5);
      if (100 < iVar6) {
        iVar6 = 0x65;
      }
      if (iVar6 < 1) {
        iVar6 = 1;
      }
      pfVar7 = (float *)(iVar3 + iVar6 * 4 + 0xdc8);
      *pfVar7 = *pfVar7 + 1.0;
    } while (puVar5 != param_1);
    uVar4 = 1;
  }
  return uVar4;
}


