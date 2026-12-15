// FUN_0c36843c @ 0xc36843c  (thumb)

undefined4 FUN_0c36843c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  
  puVar1 = (undefined4 *)FUN_0ca54430();
  *puVar1 = 0;
  while( true ) {
    iVar2 = FUN_0ca543e8(param_2,param_3,0x2cc01548,0x200d3600,0);
    if (iVar2 == -1) {
      return 0xfffffffc;
    }
    if (iVar2 == 0x68) break;
    if (iVar2 == 0x69) {
      puVar1 = (undefined4 *)FUN_0ca54424();
      uVar3 = FUN_0ca4803c(*puVar1);
      if ((int)uVar3 < 0) {
        FUN_0ca4ef40(6,0,0x2cc014cc,uVar3);
LAB_0c3684dc:
        uVar4 = 0xffffffff;
      }
      else {
        FUN_0ca4ef40(6,0,0x2cc014e4,uVar3);
        FUN_0c3503a4(param_1,uVar3 & 0xff);
LAB_0c3684a0:
        uVar4 = 0;
      }
      return uVar4;
    }
  }
  puVar1 = (undefined4 *)FUN_0ca54424();
  iVar2 = FUN_0ca48634(*puVar1,0,0x10);
  if (iVar2 == 0) {
    FUN_0ca4ef40(6,0,0x2cc01500,0);
    goto LAB_0c3684dc;
  }
  FUN_0ca4ef40(6,0,0x2cc01524,iVar2);
  FUN_0c35037c(param_1,iVar2);
  goto LAB_0c3684a0;
}


