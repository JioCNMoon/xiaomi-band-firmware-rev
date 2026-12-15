// FUN_0c111c84 @ 0xc111c84  (thumb)

void FUN_0c111c84(undefined4 param_1,undefined4 param_2)

{
  undefined1 *puVar1;
  int iVar2;
  undefined1 *puVar3;
  uint uVar4;
  int iStack_10;
  uint uStack_c;
  
  iVar2 = 0;
  puVar1 = (undefined1 *)0x20121a08;
  iStack_10 = 0;
  uStack_c = 0;
  puVar3 = (undefined1 *)0x20121a08;
  do {
    iVar2 = iVar2 + 1;
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  } while (iVar2 != 0x380);
  iVar2 = 0x14;
  uRam20121a08 = 1;
  uRam20121d7c = 0x14;
  uRam20121d80 = 0;
  do {
    iVar2 = iVar2 + -1;
    puVar1 = puVar1 + 0x2c;
    *puVar1 = 0;
  } while (iVar2 != 0);
  iRam20121998 = func_0x0c113cbc(0x200c9ca4);
  if (iRam20121998 == 0) {
    FUN_0c0ed328(0,0x200c9a94);
    func_0x0c113ba4(0x200c9acb,0x161,0x200c9ab5);
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  func_0x0c113a84(&iStack_10,&uStack_c);
  for (uVar4 = 0; uVar4 < uStack_c; uVar4 = uVar4 + 1) {
    FUN_0c0c281c(0,(int)*(short *)(iStack_10 + uVar4 * 2),1,iStack_10,param_1,param_2);
  }
  FUN_0c0c281c(0,0x22,1,uStack_c,param_1,param_2);
  FUN_0c0c281c(0,0x23,1);
  iVar2 = FUN_0c0c24a8(0,0x20121988,0x20121980,0x20121978,0x20121970);
  if (iVar2 != 0) {
    FUN_0c0ed328(0,0x200c9af6,0x200c9ae4,iVar2);
    func_0x0c113ba4(0x200c9ae4,0x9f7,0x200c9b13);
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  return;
}


