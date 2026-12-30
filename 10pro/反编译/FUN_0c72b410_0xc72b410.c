// FUN_0c72b410 @ 0xc72b410  (thumb)

undefined4
FUN_0c72b410(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  
  FUN_0c780c98(iRam2013bd80);
  iVar3 = iRam2013bd8c;
  do {
    if (iVar3 == 0) {
      FUN_0c780ca8(iRam2013bd80);
      status_init(0);
joined_r0x0c72b462:
      if (iRam2013bd80 == 0) {
        FUN_0c72a0f0(0x2cc2b720,param_2,param_4,param_6);
        return 0;
      }
      FUN_0c780c98(iRam2013bd80);
      puVar1 = (undefined4 *)FUN_0c72ac14(0x18);
      FUN_0c72ac34(0x2013bd8c,puVar1);
      puVar1[1] = param_2;
      puVar1[2] = param_5;
      *(char *)(puVar1 + 5) = (char)param_4;
      *puVar1 = param_8;
      puVar1[3] = param_6;
      uVar2 = FUN_0c780da8(param_3);
      iVar3 = iRam2013bd80;
      puVar1[4] = uVar2;
      FUN_0c780ca8(iVar3);
      return puVar1[4];
    }
    if (param_1 == *(int *)(iVar3 + 0x10)) {
      uVar2 = *(undefined4 *)(iVar3 + 0xc);
      FUN_0c72ad28(0x2013bd8c,iVar3);
      FUN_0c780ca8(iRam2013bd80);
      ctrl_start_reminder(*(undefined4 *)(iVar3 + 0x10));
      status_init(iVar3 + -8);
      status_init(uVar2);
      goto joined_r0x0c72b462;
    }
    iVar3 = *(int *)(iVar3 + -8);
  } while( true );
}


