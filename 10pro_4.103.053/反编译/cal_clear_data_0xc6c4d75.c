// cal_clear_data @ 0xc6c4d75  (thumb)

/* WARNING: Possible PIC construction at 0x0c6c4fe8: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c6c5002: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c6c501e: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c6c503a: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c6c5054: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c6c503e) */
/* WARNING: Removing unreachable block (ram,0x0c6c5022) */
/* WARNING: Removing unreachable block (ram,0x0c6c5006) */
/* WARNING: Removing unreachable block (ram,0x0c6c4fec) */
/* WARNING: Removing unreachable block (ram,0x0c6c5058) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void cal_clear_data(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  uint uStack_24;
  
  uVar4 = func_0x0c89e6c8();
  puVar1 = _DAT_0c6c5084;
  uVar5 = *_DAT_0c6c5080;
  *_DAT_0c6c5084 = uVar4;
  uVar5 = func_0x0ca41974(uVar5);
  uVar4 = func_0x0c89e6e4(uVar4,uVar5,1,0,0);
  func_0x0c596670(uVar4,0x38);
  func_0x0c596568(*puVar1,0x27,0);
  uVar4 = func_0x0c5965a8(*puVar1);
  func_0x0c5963e8(uVar4,_DAT_0c6c5088);
  func_0x0c597290(uVar4,2,0,0x31);
  uVar4 = func_0x0c8753e0(*puVar1);
  puVar2 = _DAT_0c6c508c;
  *_DAT_0c6c508c = uVar4;
  func_0x0c596248(uVar4,0x80);
  func_0x0c597238(*puVar2,0x3b,0);
  func_0x0c875458(*puVar2,_DAT_0c6c5090);
  uStack_24 = uStack_24 & 0xff000000;
  func_0x0c87552c(*puVar2,uStack_24);
  func_0x0c597290(*puVar2,2,0,0x8d);
  uVar5 = func_0x0c5965a8(*puVar1);
  puVar3 = _DAT_0c6c50bc;
  uVar4 = _DAT_0c6c5094;
  *_DAT_0c6c50bc = uVar5;
  func_0x0c5963e8(uVar5,uVar4);
  func_0x0c597290(*puVar3,2,0,0x31);
  func_0x0c596cf0(*puVar3,1);
  uVar5 = func_0x0c5965a8(*puVar1);
  puVar3 = _DAT_0c6c50c0;
  uVar4 = _DAT_0c6c5098;
  *_DAT_0c6c50c0 = uVar5;
  func_0x0c5963e8(uVar5,uVar4);
  func_0x0c597290(*puVar3,5,0,0xffffffa8);
  func_0x0c596cf0(*puVar3,1);
  uVar5 = func_0x0c5965a8(*puVar1);
  puVar3 = _DAT_0c6c50c4;
  uVar4 = _DAT_0c6c509c;
  *_DAT_0c6c50c4 = uVar5;
  func_0x0c5963e8(uVar5,uVar4);
  func_0x0c597290(*puVar3,1,0x10,0x61);
  func_0x0c596cf0(*puVar3,1);
  uVar5 = func_0x0c5965a8(*puVar1);
  puVar3 = _DAT_0c6c50c8;
  uVar4 = _DAT_0c6c50a0;
  *_DAT_0c6c50c8 = uVar5;
  func_0x0c5963e8(uVar5,uVar4);
  func_0x0c597290(*puVar3,3,0xfffffff0,0x61);
  func_0x0c596cf0(*puVar3,1);
  uVar4 = func_0x0c595bb0(*puVar1);
  puVar3 = _DAT_0c6c50cc;
  *_DAT_0c6c50cc = uVar4;
  func_0x0c596248(uVar4,0x96,0x46);
  func_0x0c596708(*puVar3,0,0);
  func_0x0c597288(*puVar3,0,0);
  func_0x0c597290(*puVar3,2,0,0x38);
  func_0x0c596cf0(*puVar3,2);
  uVar4 = func_0x0c595bb0(*puVar1);
  puVar3 = _DAT_0c6c50d0;
  *_DAT_0c6c50d0 = uVar4;
  func_0x0c596248(uVar4,0x96,0x44);
  func_0x0c596708(*puVar3,0,0);
  func_0x0c597288(*puVar3,0,0);
  func_0x0c597290(*puVar3,5,0,0xffffffa1);
  func_0x0c596cf0(*puVar3,2);
  uVar4 = func_0x0c595bb0(*puVar1);
  puVar3 = _DAT_0c6c50d4;
  *_DAT_0c6c50d4 = uVar4;
  func_0x0c596248(uVar4,0x44,0x96);
  func_0x0c596708(*puVar3,0,0);
  func_0x0c597288(*puVar3,0,0);
  func_0x0c597290(*puVar3,0,0x17,0x7f);
  func_0x0c596cf0(*puVar3,2);
  uVar4 = func_0x0c595bb0(*puVar1);
  puVar1 = _DAT_0c6c50a4;
  *_DAT_0c6c50a4 = uVar4;
  func_0x0c596248(uVar4,0x44,0x96);
  func_0x0c596708(*puVar1,0,0);
  func_0x0c597288(*puVar1,0,0);
  func_0x0c597290(*puVar1,0,0xf4,0x7e);
  func_0x0c596cf0(*puVar1,2);
  uVar4 = *puVar2;
  iVar6 = func_0x0c597298(uVar4);
  if (iVar6 == 0) {
    func_0x0c596c78(2,_DAT_0c6c50b8,0x4b,_DAT_0c6c50b4,_DAT_0c6c50b0);
  }
  else {
    iVar6 = func_0x0c596478();
    func_0x0c5973a8(uVar4,iVar6 + -1);
  }
                    /* WARNING: Could not recover jumptable at 0x0c595e50. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*_DAT_0c595e54)(*puVar2,_DAT_0c6c50a8,1,0xff);
  return;
}


