// FUN_0c39bddc @ 0xc39bddc  (thumb)

void FUN_0c39bddc(int param_1)

{
  uint uVar1;
  char cVar2;
  short sVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined4 extraout_r1;
  uint uVar7;
  short sVar8;
  int iStack_58;
  int iStack_54;
  uint uStack_50;
  int iStack_4c;
  undefined4 uStack_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  
  uStack_50 = 0;
  uVar4 = FUN_0c22965c(0x2cd4648c,0,&uStack_50,1,0);
  *(undefined4 *)(param_1 + 0xf4) = uVar4;
  uStack_50 = 0;
  uVar4 = FUN_0c22965c(0x2cd11304,0,&uStack_50,1,0);
  *(undefined4 *)(param_1 + 0xf0) = uVar4;
  uStack_50 = 0;
  uVar4 = FUN_0c22965c(0x2cd4647c,0,&uStack_50,1,0);
  *(undefined4 *)(param_1 + 0xf8) = uVar4;
  uStack_50 = 0;
  uVar4 = FUN_0c22965c(0x2cd46464,0,&uStack_50,1,0);
  *(undefined4 *)(param_1 + 0xfc) = uVar4;
  store_demo(param_1,0x2cd464bc,0,0,0);
  store_demo(param_1,0x2ccdb8c8,0,0,0);
  FUN_0c3707bc(param_1,21000);
  uVar4 = FUN_0c360f10(param_1,extraout_r1,50000,0,0,0,0,0);
  *(undefined4 *)(param_1 + 0x158) = uVar4;
  uVar4 = FUN_0c360f10(param_1,uVar4,25000,0,0,0,0,1);
  *(undefined4 *)(param_1 + 0x15c) = uVar4;
  iVar5 = FUN_0c36f824(uRam2cd4559c);
  if (iVar5 == 0) {
    FUN_0c130d20(6,0x2cb77ce0,0x2cb777d8);
  }
  uVar4 = FUN_0c31afe0(0x2cb778ac,0);
  *(undefined4 *)(param_1 + 0x128) = uVar4;
  FUN_0c130d20(6,0x2cb778c8,0x2cb777d8);
  sVar3 = FUN_0c31afe0(0x2cb77874,0x1e);
  sVar8 = sVar3;
  if (sVar3 == 0) {
    sVar8 = 0x1e;
  }
  *(short *)(param_1 + 0x142) = sVar8;
  FUN_0c130d20(6,0x2cb77898,0x2cb777d8,sVar3,sVar8);
  LE_Set_Scan_Response_Data(param_1);
  LE_Set_Scan_Parameters(param_1,0x49);
  iVar6 = FUN_0c31afe0(0x2cb77c10,0);
  uStack_50 = 0;
  iStack_4c = 0;
  uStack_48 = 0;
  iStack_44 = 0;
  FUN_0c141fe0(0,&uStack_50);
  iVar5 = iStack_4c;
  uVar1 = uStack_50;
  func_0x0c4c8980(&uStack_50,0,0x2c);
  cVar2 = FUN_0c36f560();
  uVar7 = cVar2 * 900;
  iStack_58 = uVar7 + uVar1;
  iStack_54 = iVar5 + ((int)uVar7 >> 0x1f) + (uint)CARRY4(uVar7,uVar1);
  FUN_0c134a70(&iStack_58,&uStack_50);
  *(bool *)(param_1 + 0x12f) =
       iVar6 == (iStack_3c + 0x76c) * 10000 + iStack_40 * 100 + 100 + iStack_44;
  return;
}


