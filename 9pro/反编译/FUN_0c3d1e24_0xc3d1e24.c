//  @ 0xc3d1e24  (thumb)

void FUN_0c3d1e24(undefined4 param_1,int param_2)

{
  ushort uVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  ushort *puVar9;
  undefined4 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  
  uVar8 = *(byte *)(param_2 + 8) & 0x7f;
  iVar7 = *(int *)(param_2 + 4);
  puVar9 = *(ushort **)(param_2 + 0x10);
  if ((uVar8 == uRam200adbe0) ||
     ((iVar4 = func_0x0c1c098c(0x2c7549b4), iVar4 == 1 && (uVar8 == uRam200adbe0)))) {
    uVar1 = *puVar9;
    if ((uint)*(ushort *)(iVar7 + 0x3c) != (uint)uVar1) {
      *(ushort *)(iVar7 + 0x3c) = uVar1;
      func_0x0c1bc880(iVar7);
      uVar5 = func_0x0c1bbcd8(iVar7);
      uVar6 = func_0x0c1bc44c(iVar7);
      uVar10 = FixedToFP((uint)uVar1,0x20,0x20,8,0,0);
      uVar11 = func_0x0c486028(uVar10);
      uVar10 = (undefined4)((ulonglong)uVar11 >> 0x20);
      uVar12 = func_0x0c486004(uVar5);
      uVar12 = func_0x0c4860d8((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),(int)uVar11,uVar10);
      uVar13 = func_0x0c486004(uVar6);
      func_0x0c4860d8((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),(int)uVar11,uVar10);
      sVar2 = func_0x0c486638();
      sVar3 = func_0x0c486638((int)uVar12,(int)((ulonglong)uVar12 >> 0x20));
      func_0x0c1baf42(iVar7,(int)sVar3,(int)sVar2);
    }
  }
  return;
}


