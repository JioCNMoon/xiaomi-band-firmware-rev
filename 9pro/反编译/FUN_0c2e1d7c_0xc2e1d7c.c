// FUN_0c2e1d7c @ 0xc2e1d7c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c2e1d7c(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uRam200d0bc8 = 0;
  uRam200d0bd0 = 0;
  iVar1 = FUN_0c09312c(uRam200c8d8c,0x200d0bd4,0x2c5ebb84,0,&UNK_0c361c9d);
  if (iVar1 < 0) {
    uVar3 = 0x2c6e66ce;
  }
  else {
    iVar1 = topic_data_hr(uRam200d0c2c,40000);
    if (-1 < iVar1) goto LAB_0c2e1dba;
    uVar3 = 0x2c6e66fd;
  }
  FUN_0c06b0e8(3,uVar3,0x2c6e6851,0x2c6e8861);
  gnss_dl_status(0x200d0bd4);
LAB_0c2e1dba:
  uVar3 = FUN_0c1debbc(param_2);
  uVar2 = FUN_0c0645e0(0x2c6e672a);
  FUN_0c2de89c(uVar3,uVar2);
  uVar3 = FUN_0c0645e0(0x2c6e673e);
  uVar3 = FUN_0c2de80c(param_2,uVar3);
  FUN_0c1baf42(uVar3,0x10,0x6e);
  uVar2 = FUN_0c2de80c(param_2,0x2c6ba5dc);
  *_FUN_0c2e1e74 = uVar2;
  watch_sport_swim_outdoor(uVar2,uVar3,0xd,0,0);
  if (iRam200d0bcc != 0) {
    FUN_0c1d8698();
    iRam200d0bcc = 0;
  }
  iRam200d0bcc = FUN_0c1da288(&UNK_0c361cfd,2000,0);
  (*(code *)*puRam200a1d40)(param_1,0);
  return;
}


