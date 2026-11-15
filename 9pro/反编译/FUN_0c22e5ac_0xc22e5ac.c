//  @ 0xc22e5ac  (thumb)

undefined4 FUN_0c22e5ac(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  short sVar1;
  undefined4 uVar2;
  undefined2 uVar3;
  int iVar4;
  undefined4 uVar5;
  
  uVar2 = uRam200cb6bc;
  uVar5 = uRam200cb6b8;
  iVar4 = func_0x0c3db6e4(uRam200cb6b8,uRam200cb6bc,param_3,0x200cb6b8,param_4);
  if (param_2 == iVar4) {
    uVar5 = 1;
  }
  else {
    iVar4 = func_0x0c3db764(uVar5,uVar2,param_2);
    if (*(short *)(iVar4 + 0x30) == 0) {
      uVar3 = func_0x0c43376c(*(undefined4 *)(iVar4 + 0x14));
      *(undefined2 *)(iVar4 + 0x30) = uVar3;
    }
    sVar1 = *(short *)(iVar4 + 0x30);
    iVar4 = func_0x0c2f3b20(0x200cb7b4);
    if (*(short *)(iVar4 + 8) < sVar1) {
      uVar5 = 2;
    }
    else {
      uVar5 = 3;
    }
  }
  return uVar5;
}


