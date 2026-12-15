// FUN_0c9e2904 @ 0xc9e2904  (thumb)

void FUN_0c9e2904(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  uint *puVar5;
  byte *pbVar6;
  byte *pbVar7;
  undefined4 in_lr;
  
  if (((*(byte **)(param_1 + 0xb4))[0x58] == 0) || (*(char *)(param_1 + 3) == '\0')) {
    bVar1 = **(byte **)(param_1 + 0xb4);
  }
  else {
    pbVar7 = *(byte **)(iRam2012a778 + 0xb4);
    pbVar6 = pbVar7;
    if (pbVar7[0x58] == 0) goto LAB_0c9e293a;
    cVar2 = *(char *)(iRam2012a778 + 3);
    while (cVar2 == '\0') {
LAB_0c9e293a:
      do {
        iVar3 = FUN_0c9cb84c(*pbVar6);
        if (iVar3 != 0) goto LAB_0c9e2956;
        pbVar6 = *(byte **)(iRam2012a778 + 0xb4);
      } while (pbVar6[0x58] == 0);
      cVar2 = *(char *)(iRam2012a778 + 3);
    }
LAB_0c9e2956:
    if (param_2 == 10) {
      FUN_0c9cb878(*pbVar7,0xd);
    }
    bVar1 = *pbVar7;
  }
  uVar4 = (uint)bVar1;
  do {
    iVar3 = FUN_0c9dfad0(uVar4);
  } while (iVar3 == 0);
  if (uVar4 < 4) {
    puVar5 = *(uint **)(uVar4 * 0xc + 0x2ce24860);
    if ((puVar5[0x12] & 2) == 0) {
      *puVar5 = param_2 & 0xff;
      return;
    }
    func_0x0cbbadf0(0,0x2ce18dd3,uVar4,puVar5,param_4,in_lr);
    FUN_0ca3dfe4(0x2ce247cb,0x2be,0x2ce18df0);
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  func_0x0cbbadf0(0,0x2ce18c14,uVar4,param_4,param_4,in_lr);
  FUN_0ca3dfe4(0x2ce247cb,0x2bd,0x2ce18c28);
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}


