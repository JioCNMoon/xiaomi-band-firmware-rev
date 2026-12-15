// FUN_0c7501f0 @ 0xc7501f0  (thumb)

void FUN_0c7501f0(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  
  if (param_1 == 1) {
    if (puRam2010d334 != (undefined4 *)0x0) {
      if (*(short *)(param_2 + 8) == 0x1c2) {
        uVar3 = 3;
      }
      else {
        uVar3 = (uint)(*(short *)(param_2 + 8) == 0x1c3) << 1;
      }
      if ((*(byte *)(puRam2010d334 + 2) != uVar3) || (*(char *)((int)puRam2010d334 + 0x123) != '\0')
         ) {
        uVar1 = FUN_0ca41974(0x2cc87dfc);
        FUN_0c911020(uVar1,3000);
        puRam2010d334[5] = 10;
        return;
      }
      goto LAB_0c750264;
    }
    uVar1 = 0x2cdda5e4;
  }
  else {
    if (param_1 != 2) {
      return;
    }
    if (puRam2010d334 != (undefined4 *)0x0) {
      iVar4 = *(int *)(param_2 + 8);
      FUN_0ca4ef40(6,0,0x2cc87db0,0x2cc87ddc,0x2cdda60c,*(undefined2 *)(iVar4 + 8));
      if (*(char *)(puRam2010d334 + 2) != (char)((*(short *)(iVar4 + 8) == 0x1c1) * '\x04')) {
        return;
      }
      if (*(char *)((int)puRam2010d334 + 0x123) != '\0') {
        return;
      }
LAB_0c750264:
      puVar2 = puRam2010d334;
      iVar4 = puRam2010d334[6];
      puRam2010d334[5] = 10;
      if (iVar4 == 0) {
        (**(code **)(puVar2[0x49] + 0x98))();
        uVar1 = FUN_0ca41974(0x2cc87dcc);
        FUN_0c911020(uVar1,3000);
        puVar2 = puRam2010d334;
        iVar4 = puRam2010d334[6];
        *(undefined1 *)((int)puRam2010d334 + 0x123) = 1;
      }
      else if (iVar4 == 1) {
        (**(code **)(puVar2[0x49] + 0x98))();
        uVar1 = FUN_0ca41974(0x2cc87de4);
        FUN_0c911020(uVar1,3000);
        puVar2 = puRam2010d334;
        *(undefined1 *)((int)puRam2010d334 + 0x123) = 1;
        iVar4 = puVar2[6];
      }
      puVar2[6] = iVar4 + 1;
      FUN_0c72cf18(puVar2 + 3);
      puVar2 = puRam2010d334;
      uVar1 = func_0x0c596ed8(&UNK_0c75094d,1000,*puRam2010d334);
      puVar2[3] = uVar1;
      return;
    }
    uVar1 = 0x2cdda60c;
  }
  FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,uVar1,0x2cc87d98,0x2cc52434);
  return;
}


