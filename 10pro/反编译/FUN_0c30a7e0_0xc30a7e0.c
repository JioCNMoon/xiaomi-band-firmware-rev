// FUN_0c30a7e0 @ 0xc30a7e0  (thumb)

undefined4 FUN_0c30a7e0(int param_1,undefined4 *param_2,undefined4 param_3,code *param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  
  if ((((param_1 == 0) || (param_2 == (undefined4 *)0x0)) || (param_4 == (code *)0x0)) ||
     (uVar6 = FUN_0c7a0f64(param_1,param_2,*param_2,param_2[1]), (int)uVar6 != 7)) {
    return 0;
  }
  uVar1 = ALA_DeInit(param_1,(int)((ulonglong)uVar6 >> 0x20),*param_2,param_2[1]);
  uVar2 = FUN_0c175e18();
  iVar4 = 0;
  do {
    iVar3 = FUN_0c17607c(uVar2);
    if (iVar3 <= iVar4) {
      uVar5 = 1;
LAB_0c30a84c:
      png_set_keep_unknown_chunks(uVar2);
      FUN_0c7a10dc(param_1,uVar1);
      return uVar5;
    }
    uVar5 = FUN_0c17609c(uVar2,iVar4);
    iVar3 = FUN_0c176a84();
    if ((iVar3 == 0) && (iVar3 = (*param_4)(uVar5,param_3), iVar3 == 0)) {
      FUN_0c309520(3,0x2cb5ad14,0x2cb5adec,0xd9,0x2cb5ae04);
      uVar5 = 0;
      goto LAB_0c30a84c;
    }
    iVar4 = iVar4 + 1;
  } while( true );
}


