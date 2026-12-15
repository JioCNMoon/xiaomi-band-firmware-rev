// FUN_0c73aa8c @ 0xc73aa8c  (thumb)

/* WARNING: Possible PIC construction at 0x0c73abd2: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c73ac36: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c5f93ea: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c5f9836: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c5f93ee) */
/* WARNING: Removing unreachable block (ram,0x0c73ac3a) */
/* WARNING: Removing unreachable block (ram,0x0c73ad9e) */
/* WARNING: Removing unreachable block (ram,0x0c73ad5e) */
/* WARNING: Removing unreachable block (ram,0x0c5f97ec) */
/* WARNING: Removing unreachable block (ram,0x0c5f9850) */
/* WARNING: Removing unreachable block (ram,0x0c5f97f0) */
/* WARNING: Removing unreachable block (ram,0x0c5f981a) */
/* WARNING: Removing unreachable block (ram,0x0c5f97fa) */
/* WARNING: Removing unreachable block (ram,0x0c5f9830) */
/* WARNING: Removing unreachable block (ram,0x0c5f980a) */
/* WARNING: Removing unreachable block (ram,0x0c5f9374) */
/* WARNING: Removing unreachable block (ram,0x0c5f9402) */
/* WARNING: Removing unreachable block (ram,0x0c5f938a) */
/* WARNING: Removing unreachable block (ram,0x0c5f9394) */
/* WARNING: Removing unreachable block (ram,0x0c5f93b0) */
/* WARNING: Removing unreachable block (ram,0x0c5f93be) */
/* WARNING: Removing unreachable block (ram,0x0c5f9414) */
/* WARNING: Removing unreachable block (ram,0x0c5f9434) */
/* WARNING: Removing unreachable block (ram,0x0c5f9416) */
/* WARNING: Removing unreachable block (ram,0x0c5f93e0) */
/* WARNING: Removing unreachable block (ram,0x0c5f9406) */
/* WARNING: Removing unreachable block (ram,0x0c5f9408) */
/* WARNING: Removing unreachable block (ram,0x0c5f93e8) */
/* WARNING: Removing unreachable block (ram,0x0c73abd6) */
/* WARNING: Removing unreachable block (ram,0x0c5f983a) */
/* WARNING: Removing unreachable block (ram,0x0c5f8228) */
/* WARNING: Removing unreachable block (ram,0x0c5f8246) */
/* WARNING: Removing unreachable block (ram,0x0c5f8234) */
/* WARNING: Removing unreachable block (ram,0x0c596d90) */

void FUN_0c73aa8c(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  
  FUN_0ca4ef40(6,0,0x2cc85958,0x2cc87ddc,0x2cdd8ef4);
  if ((puRam2010cb3c == (undefined4 *)0x0) &&
     (puRam2010cb3c = (undefined4 *)func_0x0c596910(0x30), puRam2010cb3c == (undefined4 *)0x0)) {
    FUN_0ca4ef40(3,0,0x2cc641c8,0x2cc87ddc,0x2cdd8ef4);
    return;
  }
  puVar1 = puRam2010cb3c;
  uVar2 = FUN_0c733364();
  puVar5 = puRam2010cb3c;
  puVar1[10] = uVar2;
  iVar3 = puVar5[10];
  if (iVar3 == 0) {
    FUN_0ca4ef40(3,0,0x2cc4ca74,0x2cc87ddc,0x2cdd8ef4);
    return;
  }
  uVar2 = (**(code **)(iVar3 + 0x10))(iVar3,0,param_2);
  puVar1 = puRam2010cb3c;
  puVar5[0xb] = uVar2;
  func_0x0c5960a0(puVar1 + 1);
  func_0x0c596fc0(puRam2010cb3c + 1,0xffffff);
  func_0x0c5969c0(puRam2010cb3c + 1,0x99);
  puVar5 = puRam2010cb3c + 1;
  uVar2 = FUN_0c909348(0x20119f74);
  func_0x0c596dd0(puVar5,uVar2);
  func_0x0c5960a0(puRam2010cb3c + 4);
  func_0x0c596fc0(puRam2010cb3c + 4,0xffffff);
  func_0x0c5969c0(puRam2010cb3c + 4,0xff);
  puVar5 = puRam2010cb3c + 4;
  uVar2 = FUN_0c909348(0x20119f74);
  func_0x0c596dd0(puVar5,uVar2);
  func_0x0c5960a0(puRam2010cb3c + 7);
  func_0x0c596fc0(puRam2010cb3c + 7,0xffffff);
  func_0x0c5969c0(puRam2010cb3c + 7,0x99);
  puVar5 = puRam2010cb3c + 7;
  uVar2 = FUN_0c909348(0x20119f5c);
  func_0x0c596dd0(puVar5,uVar2);
  uVar2 = FUN_0c89e6c8(param_2);
  uVar4 = FUN_0ca41974(uRam2cdc3dac);
  puVar5 = puRam2010cb3c;
  uVar4 = FUN_0c89e6e4(uVar2,uVar4,1,0,0);
  puVar1 = puRam2010cb3c;
  *puVar5 = uVar4;
  FUN_0c5f9860(*puVar1,0xffffff);
  func_0x0c595d88(uVar2,0x20,0);
  uVar2 = FUN_0c72cd34(uVar2,0x130,0x200007d1);
  (*(code *)0x1c02afdd)(uVar2,2,0,0x3a);
  return;
}


