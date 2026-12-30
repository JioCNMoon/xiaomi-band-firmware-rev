// FUN_0c49a410 @ 0xc49a410  (thumb)

/* WARNING: Possible PIC construction at 0x0c49a49a: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c49a49e) */
/* WARNING: Removing unreachable block (ram,0x0c49a54c) */
/* WARNING: Removing unreachable block (ram,0x0c49a4f0) */
/* WARNING: Removing unreachable block (ram,0x0c49a508) */
/* WARNING: Removing unreachable block (ram,0x0c49a518) */
/* WARNING: Removing unreachable block (ram,0x0c49a51e) */
/* WARNING: Removing unreachable block (ram,0x0c49a532) */
/* WARNING: Removing unreachable block (ram,0x0c49a556) */
/* WARNING: Removing unreachable block (ram,0x0c49a574) */
/* WARNING: Removing unreachable block (ram,0x0c49a57c) */
/* WARNING: Removing unreachable block (ram,0x0c49a562) */
/* WARNING: Removing unreachable block (ram,0x0c49a538) */
/* WARNING: Removing unreachable block (ram,0x0c49a44e) */

void FUN_0c49a410(int param_1,undefined4 param_2,undefined4 param_3,int param_4,uint param_5)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  
  func_0x0c434738();
  FUN_0c4b2650();
  if (0x3f < param_5) {
    if (param_1 == 1) {
      uVar4 = 0x1c;
    }
    else {
      uVar4 = 0x1b;
    }
    iVar2 = file_upload_suspend_callback(uVar4,0);
    if (iVar2 != 0xff) {
      func_0x0c434bc8(param_1,1);
      func_0x0c434940(param_1,param_5);
      goto SUB_0c434800;
    }
  }
  uVar1 = func_0x0c434c40(param_1,param_4,param_5);
  func_0x0c434620(param_1,param_2,param_3);
  miwear_beacon_key();
  while (uVar3 = uVar1, uVar3 != 0) {
    param_4 = param_4 + (param_5 - uVar3);
    uVar1 = func_0x0c4348c0(param_1,param_4,uVar3);
    param_5 = uVar3;
  }
SUB_0c434800:
  (*(code *)0x276c09)(param_1);
  return;
}


