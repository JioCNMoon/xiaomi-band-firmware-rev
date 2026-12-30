// FUN_0c569d70 @ 0xc569d70  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c569d70(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  lua_vibrator_start(iRam2011d0ec,4,2);
  puRam2011d0f8[0x16] = 1;
  func_0x0c4c83f0(param_1,&UNK_0c62af85,7,0);
  func_0x0c4c91b0(param_1,0x10);
  func_0x0c4c8240(param_1,0);
  puVar2 = puRam2011d0f8;
  uVar4 = func_0x0c4c8d58(param_1,0);
  iVar1 = iRam2011d0ec;
  *puVar2 = uVar4;
  if (iVar1 == 0) {
    func_0x0c4c7fa0(*puRam2011d0f8,0x2cbd9da0);
  }
  else if (iVar1 == 1) {
    func_0x0c4c7fa0(*puRam2011d0f8,0x2cbd9dc0);
  }
  else {
    if (iVar1 == 2) {
      uVar4 = 0x2cbd9de4;
    }
    else {
      uVar4 = 0x2cbd9e08;
    }
    func_0x0c4c7fa0(*puRam2011d0f8,uVar4);
  }
  func_0x0c4c9188(*puRam2011d0f8,2,0,0x84);
  puVar2 = puRam2011d0f8;
  uVar4 = FUN_0c40a6c4(param_1,*(undefined4 *)(_FUN_0c569e94 + iRam2011d0ec * 4),1,0,0);
  puVar2[2] = uVar4;
  puVar2 = puRam2011d0f8;
  uVar4 = func_0x0c4c8f30(param_1);
  puVar3 = puRam2011d0f8;
  puVar2[4] = uVar4;
  func_0x0c4c8420(puVar3[4],0x130);
  func_0x0c4c8bf8(puRam2011d0f8[4],3);
  uVar5 = puRam2011d0f8[4];
  uVar4 = Keyboard(0x2010cf28);
  func_0x0c4c8e78(uVar5,uVar4,0);
  func_0x0c4c8830(puRam2011d0f8[4],2,0);
  uVar5 = puRam2011d0f8[4];
  uVar4 = FUN_0c125c38(0x2cbd9e30);
  func_0x0c4c9490(uVar5,uVar4);
  func_0x0c4c9188(puRam2011d0f8[4],2,0,0x164);
  return;
}


