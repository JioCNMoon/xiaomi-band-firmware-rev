// FUN_0c84a78c @ 0xc84a78c  (thumb)

void FUN_0c84a78c(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined1 auStack_1c8 [80];
  undefined1 auStack_178 [80];
  undefined1 auStack_128 [80];
  undefined1 auStack_d8 [80];
  undefined1 auStack_88 [60];
  int iStack_4c;
  int iStack_48;
  
  (**(code **)(piRam201164d0[1] + 0xc))(piRam201164d0[1],piRam201164d0[2]);
  func_0x0c596f60(param_1,0);
  func_0x0c595e50(param_1,0xc84a511,0x18,0);
  if (piRam201164d0[0xd] == 0) {
    func_0x0c596e18(auStack_88,0,0x70);
    func_0x0c596078(param_1,0);
    piVar4 = piRam201164d0;
  }
  else {
    func_0x0c595e30(auStack_88);
    if (iStack_4c != 0) {
      func_0x0c596798(param_1,iStack_4c,0);
    }
    func_0x0c596078(param_1,0);
    piVar4 = piRam201164d0;
    if (iStack_48 != 0) {
      iVar2 = func_0x0c5965a8(param_1);
      piVar1 = piRam201164d0;
      piVar4[8] = iVar2;
      func_0x0c5963e8(piVar1[8],iStack_48);
      func_0x0c597290(piRam201164d0[8],2,0);
      piVar4 = piRam201164d0;
      *(undefined1 *)(*piRam201164d0 + 0xf) = 0xff;
    }
  }
  puVar5 = (undefined4 *)*piVar4;
  uVar3 = FUN_0c89472c(param_1);
  piVar4 = piRam201164d0;
  *puVar5 = uVar3;
  func_0x0c596f60(*(undefined4 *)*piVar4,0);
  FUN_0c895e70(*(undefined4 *)*piRam201164d0,1);
  FUN_0c895e30(*(undefined4 *)*piRam201164d0,1);
  FUN_0c844e84(auStack_1c8,piRam201164d0);
  FUN_0c846b44(auStack_178,piRam201164d0);
  FUN_0c84644c(auStack_128,piRam201164d0);
  FUN_0c849704(auStack_d8,piRam201164d0);
  FUN_0c894748(*(undefined4 *)*piRam201164d0,auStack_1c8);
  if ((((int *)piRam201164d0[0xe] != (int *)0x0) && (iVar2 = *(int *)piRam201164d0[0xe], iVar2 != 0)
      ) && (*(char *)(iVar2 + 400) != '\0')) {
    FUN_0c894748(*(undefined4 *)*piRam201164d0,auStack_178);
  }
  FUN_0c894748(*(undefined4 *)*piRam201164d0,auStack_128);
  FUN_0c894748(*(undefined4 *)*piRam201164d0,auStack_d8);
  FUN_0c899f04(*(undefined4 *)*piRam201164d0,1);
  func_0x0c595b00(*(undefined4 *)*piRam201164d0,0x33,0x10000);
  uVar3 = FUN_0c899f14(*(undefined4 *)*piRam201164d0);
  FUN_0c899f3c(*(undefined4 *)*piRam201164d0,uVar3);
  FUN_0c894ae4(*(undefined4 *)*piRam201164d0,(int)(char)piRam201164d0[3]);
  uVar3 = FUN_0c895424(*(undefined4 *)*piRam201164d0);
  FUN_0c885e8c(uVar3,1);
  FUN_0c897cbc(*(undefined4 *)*piRam201164d0,(int)(char)piRam201164d0[3],0);
  func_0x0c597290(uVar3,8,0xfffffffc,0);
  if ((char)piRam201164d0[0x10] == '\0') {
    piVar4 = piRam201164d0 + 1;
    *(undefined1 *)(piRam201164d0 + 0x10) = 1;
    (**(code **)(*piVar4 + 0x4c))(*piVar4,0xc844c9d,param_1,0);
    (**(code **)(piRam201164d0[1] + 0x68))(piRam201164d0[1],0xc844e21,param_1,0);
    (**(code **)(piRam201164d0[1] + 0x5c))(piRam201164d0[1],0xc846afd,param_1,0);
    (**(code **)(piRam201164d0[1] + 0x6c))(piRam201164d0[1],0xc8463cd,param_1);
    (**(code **)(piRam201164d0[1] + 0x5c))(piRam201164d0[1],0xc8463e1,param_1,0);
    (**(code **)(piRam201164d0[1] + 0x5c))(piRam201164d0[1],0xc849699,param_1,0);
  }
  if (piRam201164d0[8] != 0) {
    func_0x0c595e50(*(undefined4 *)*piRam201164d0,&UNK_0c84ab89,0xe,0);
  }
  func_0x0c595e50(*(undefined4 *)*piRam201164d0,&UNK_0c84ab4d,0xe,0);
  func_0x0c595e50(*(undefined4 *)*piRam201164d0,&UNK_0c84aab9,0xd,0);
  (**(code **)(piRam201164d0[1] + 0x5c))(piRam201164d0[1],0xc84a6c5,param_1,0);
                    /* WARNING: Could not recover jumptable at 0x0c84a9d8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(piRam201164d0[1] + 0x60))(piRam201164d0[1],&UNK_0c84aa35,param_1,0);
  return;
}


