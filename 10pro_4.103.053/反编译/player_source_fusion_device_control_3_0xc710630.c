// player_source_fusion_device_control_3 @ 0xc710630  (thumb)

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

void player_source_fusion_device_control_3(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  if (iRam2010a2f8 == 0) {
    FUN_0ca4ef40(3,0,0x2cc7b00c,0x2cc7b4b4,0x2cdd629c);
    return;
  }
  if (*(int *)(iRam2010a2f8 + 4) != 0) {
    func_0x0c5972e8();
    iVar1 = FUN_0c8f3078();
    FUN_0ca4ef40(6,0,0x2cc7b1a4,0x2cc7b4b4,0x2cdd629c,iVar1);
    if (iVar1 == 0) {
      FUN_0c70fbbc();
    }
    func_0x0c5964b8(*(undefined4 *)(iRam2010a2f8 + 4),0x10);
    uVar3 = *(undefined4 *)(iRam2010a2f8 + 4);
    uVar2 = FUN_0c8fff2c();
    FUN_0ca4ef40(6,0,0x2cc7b1c4,0x2cc7b4b4,0x2cdd6290,uVar2);
    if (param_1 != 0) {
      uVar2 = FUN_0ca41974(0x2cc7a0b4);
      uVar2 = FUN_0c89e6e4(uVar3,uVar2,0,0,0);
      FUN_0c5f9860(uVar2,0xffffff);
      uVar2 = func_0x0c596010(uVar3);
      func_0x0c596f60(uVar2,0,0);
      func_0x0c597238(uVar2,0x7fff,0);
      func_0x0c596248(uVar2,0x60);
      uVar2 = func_0x0c5965a8(uVar2);
      func_0x0c5963e8(uVar2,0x2cc7b214);
      (*(code *)0x1c02afdd)(uVar2,9,0,0);
      return;
    }
    FUN_0ca4ef40(3,0,0x2cc7b1f0,0x2cc7b4b4,0x2cdd6290,uVar2);
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc4d550,0x2cc7b4b4,0x2cdd629c,0x2cc7b028);
  return;
}


