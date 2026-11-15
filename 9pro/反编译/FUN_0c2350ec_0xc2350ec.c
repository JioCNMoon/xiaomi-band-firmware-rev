//  @ 0xc2350ec  (thumb)

void FUN_0c2350ec(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  
  piVar5 = *(int **)(param_1 + 0xc);
  puVar1 = (undefined4 *)func_0x0c071170(0xc);
  if (puVar1 == (undefined4 *)0x0) {
LAB_0c235102:
    uVar3 = 0x2c6428b0;
  }
  else {
    puVar1[1] = 0;
    puVar1[2] = 0;
    *puVar1 = 0x58;
    if (piVar5 != (int *)0x0) {
      for (iVar4 = piVar5[1]; iVar4 != 0; iVar4 = *(int *)(iVar4 + *piVar5 + 4)) {
        iVar2 = func_0x0c1d7e94(puVar1);
        if (iVar2 == 0) goto LAB_0c235102;
        func_0x0c066740(iVar2,0x58);
        func_0x0c3dcb98(iVar2,iVar4);
      }
    }
    if (puVar1[1] != 0) {
      uRam200cba77 = *(undefined1 *)(puVar1[1] + 0x52);
      func_0x0c06b0e8(6,0x2c6a398d,0x2c6b1b91,0x2c6a4852,uRam200cba77);
      uRam200cb951 = 1;
      func_0x0c2ef078();
      FUN_0c22f8e0(puVar1,1,1,1);
      return;
    }
    uVar3 = 0x2c6a3976;
  }
  func_0x0c06b0e8(3,uVar3,0x2c6b1b91,0x2c6a4852);
  __request_create(puVar1);
  return;
}


