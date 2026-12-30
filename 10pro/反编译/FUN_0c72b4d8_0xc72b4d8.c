// FUN_0c72b4d8 @ 0xc72b4d8  (thumb)

void FUN_0c72b4d8(int param_1,int *param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  
  if (param_3 == 0) {
    param_3 = 4;
  }
  uVar3 = param_4;
  FUN_0c780c98(iRam2013bd80);
  iVar5 = *param_2;
  iVar4 = iRam2013bd8c;
  while( true ) {
    if (iVar4 == 0) {
      FUN_0c780ca8(iRam2013bd80);
      if (param_1 != 0) {
        param_1 = FUN_0c72c050(param_1);
      }
      if (iRam2013bd80 == 0) {
        FUN_0c72a0f0(0x2cc2b720,0x8888,param_4,param_1,uVar3);
        iVar4 = 0;
      }
      else {
        FUN_0c780c98(iRam2013bd80);
        puVar2 = (undefined4 *)FUN_0c72ac14(0x18);
        FUN_0c72ac34(0x2013bd8c,puVar2);
        puVar2[2] = param_5;
        puVar2[3] = param_1;
        *(char *)(puVar2 + 5) = (char)param_4;
        *puVar2 = 1;
        puVar2[1] = 0x8888;
        uVar3 = FUN_0c780da8(param_3);
        iVar4 = iRam2013bd80;
        puVar2[4] = uVar3;
        FUN_0c780ca8(iVar4);
        iVar4 = puVar2[4];
      }
      *param_2 = iVar4;
      return;
    }
    if (iVar5 == *(int *)(iVar4 + 0x10)) break;
    iVar4 = *(int *)(iVar4 + -8);
  }
  uVar3 = FUN_0c780da8(param_3);
  *(undefined4 *)(iVar4 + 0x10) = uVar3;
  iVar1 = iRam2013bd80;
  *(char *)(iVar4 + 0x14) = (char)param_4;
  *(undefined4 *)(iVar4 + 8) = param_5;
  FUN_0c780ca8(iVar1);
  ctrl_start_reminder(iVar5);
  return;
}


