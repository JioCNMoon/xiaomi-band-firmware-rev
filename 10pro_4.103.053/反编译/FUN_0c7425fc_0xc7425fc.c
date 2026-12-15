// FUN_0c7425fc @ 0xc7425fc  (thumb)

/* WARNING: Possible PIC construction at 0x0c89e746: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c89e74a) */
/* WARNING: Removing unreachable block (ram,0x0c89e74e) */
/* WARNING: Removing unreachable block (ram,0x0c89e762) */
/* WARNING: Removing unreachable block (ram,0x0c89e766) */
/* WARNING: Removing unreachable block (ram,0x0c89e76e) */
/* WARNING: Removing unreachable block (ram,0x0c89e7ac) */

void FUN_0c7425fc(undefined4 param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  
  if (param_2 == 0) {
    return;
  }
  if ((piRam2010ccd4 == (int *)0x0) &&
     (piRam2010ccd4 = (int *)func_0x0c596910(0x18), piRam2010ccd4 == (int *)0x0)) {
    FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc);
    return;
  }
  piVar1 = piRam2010ccd4;
  piRam2010ccd4[5] = -1;
  iVar3 = FUN_0c735098(0);
  piVar2 = piRam2010ccd4;
  piVar1[3] = iVar3;
  iVar3 = piVar2[3];
  iVar3 = (**(code **)(iVar3 + 0x48))(iVar3,0,param_2);
  piVar2[4] = iVar3;
  piVar1 = piRam2010ccd4;
  iVar3 = FUN_0c889960(param_2);
  piVar2 = piRam2010ccd4;
  *piVar1 = iVar3;
  iVar3 = *piVar2;
  uVar4 = FUN_0ca41974(0x2cc86c88);
  FUN_0c889fb8(iVar3,uVar4,1,0);
  piVar1 = piRam2010ccd4;
  iVar3 = FUN_0c88e4f4();
  piVar2 = piRam2010ccd4;
  piVar1[2] = iVar3;
  FUN_0c88997c(*piVar2,0x200e0518);
  FUN_0c88b598(*piRam2010ccd4,0);
  func_0x0c5964b8(*piRam2010ccd4,0x1000);
  func_0x0c596568(*piRam2010ccd4,0x38,0);
  func_0x0c596f00(*piRam2010ccd4,8,0);
  func_0x0c595d88(*piRam2010ccd4,0x20,0);
  FUN_0c8899d8(*piRam2010ccd4);
  iVar3 = *piRam2010ccd4;
  *(undefined1 *)(iVar3 + 0x3c) = 0;
  *(byte *)(iVar3 + 0x48) = *(byte *)(iVar3 + 0x48) | 1;
  func_0x0c5966b0(iVar3,&UNK_0c89d7ad);
  func_0x0c595b00(iVar3,0xff,0x20000);
  (*(code *)0x1c02b969)(iVar3);
  return;
}


