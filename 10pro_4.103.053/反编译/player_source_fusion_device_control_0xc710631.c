// player_source_fusion_device_control @ 0xc710631  (thumb)

/* WARNING: Possible PIC construction at 0x0c7106fe: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c7107ba: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c710826: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c7107be) */
/* WARNING: Removing unreachable block (ram,0x0c7108ec) */
/* WARNING: Removing unreachable block (ram,0x0c710818) */
/* WARNING: Removing unreachable block (ram,0x0c71081e) */
/* WARNING: Removing unreachable block (ram,0x0c710702) */
/* WARNING: Removing unreachable block (ram,0x0c7108f4) */
/* WARNING: Removing unreachable block (ram,0x0c71072e) */
/* WARNING: Removing unreachable block (ram,0x0c71074e) */
/* WARNING: Removing unreachable block (ram,0x0c71077e) */
/* WARNING: Removing unreachable block (ram,0x0c71082a) */
/* WARNING: Removing unreachable block (ram,0x0c710756) */
/* WARNING: Removing unreachable block (ram,0x0c71084e) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void player_source_fusion_device_control(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  piVar1 = _DAT_0c710908;
  if (*_DAT_0c710908 == 0) {
    func_0x0ca4ef40(3,0,_DAT_0c710958,_DAT_0c710910,_DAT_0c71090c);
    return;
  }
  if (*(int *)(*_DAT_0c710908 + 4) == 0) {
    func_0x0ca4ef40(3,0,_DAT_0c710950,_DAT_0c710910,_DAT_0c71090c,_DAT_0c71094c);
    return;
  }
  func_0x0c5972e8();
  iVar2 = func_0x0c8f3078();
  func_0x0ca4ef40(6,0,_DAT_0c710914,_DAT_0c710910,_DAT_0c71090c,iVar2);
  if (iVar2 == 0) {
    func_0x0c70fbbc();
  }
  func_0x0c5964b8(*(undefined4 *)(*piVar1 + 4),0x10);
  uVar4 = _DAT_0c710968;
  uVar5 = *(undefined4 *)(*piVar1 + 4);
  uVar3 = func_0x0c8fff2c();
  func_0x0ca4ef40(6,0,_DAT_0c710918,_DAT_0c710910,uVar4,uVar3);
  if (param_1 == 0) {
    func_0x0ca4ef40(3,0,_DAT_0c710954,_DAT_0c710910,uVar4,uVar3);
    return;
  }
  uVar4 = func_0x0ca41974(_DAT_0c71091c);
  uVar4 = func_0x0c89e6e4(uVar5,uVar4,0,0,0);
  func_0x0c5f9860(uVar4,0xffffff);
  uVar4 = func_0x0c596010(uVar5);
  func_0x0c596f60(uVar4,0,0);
  func_0x0c597238(uVar4,0x7fff,0);
  func_0x0c596248(uVar4,0x60);
  uVar4 = func_0x0c5965a8(uVar4);
  func_0x0c5963e8(uVar4,_DAT_0c710920);
                    /* WARNING: Could not recover jumptable at 0x0c597290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*_DAT_0c597294)(uVar4,9,0,0);
  return;
}


