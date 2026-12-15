// FUN_0c349b44 @ 0xc349b44  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c357c1a) */
/* WARNING: Removing unreachable block (ram,0x0c357c3c) */
/* WARNING: Removing unreachable block (ram,0x0c357c3e) */
/* WARNING: Removing unreachable block (ram,0x0c357c54) */
/* WARNING: Removing unreachable block (ram,0x0c357c7a) */
/* WARNING: Removing unreachable block (ram,0x0c357c80) */
/* WARNING: Removing unreachable block (ram,0x0c357c88) */
/* WARNING: Removing unreachable block (ram,0x0c357c92) */
/* WARNING: Removing unreachable block (ram,0x0c357c9e) */
/* WARNING: Removing unreachable block (ram,0x0c357cc0) */
/* WARNING: Removing unreachable block (ram,0x0c357cb2) */
/* WARNING: Removing unreachable block (ram,0x0c357c5e) */
/* WARNING: Removing unreachable block (ram,0x0c357c6c) */

undefined4 FUN_0c349b44(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  
  FUN_0ca4584c(0x20101dec);
  uVar1 = uRam20101de8;
  iVar2 = FUN_0c347f3c(uRam20101de8);
  do {
    if (iVar2 == 0) {
LAB_0c357bb8:
      iVar3 = FUN_0c359514(param_2,param_3);
      if (iVar3 == 0) {
        FUN_0ca3dfe4(0x2cbfbb54,0x171,0);
        FUN_0ca458a8(0x10);
        return 7;
      }
      FUN_0c347f98(uRam20101de8,iVar3);
LAB_0c357bd4:
      iVar2 = FUN_0c35f108(0,param_2,param_3,param_4);
      if (iVar2 != 0) {
        FUN_0ca458a8(0x20101dec);
        return 1;
      }
      FUN_0c359868(iVar3,1);
      FUN_0ca458a8(0x20101dec);
      return 0;
    }
    iVar3 = FUN_0c347f80(iVar2);
    uVar4 = FUN_0c3595b4();
    iVar5 = FUN_0ca4ed90(uVar4,param_2,6);
    if ((iVar5 == 0) && (iVar5 = FUN_0c3595a4(iVar3), iVar5 == 0)) {
      if (iVar3 != 0) goto LAB_0c357bd4;
      goto LAB_0c357bb8;
    }
    iVar2 = FUN_0c347f5c(uVar1,iVar2);
  } while( true );
}


