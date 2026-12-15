// FUN_0c0c74ec @ 0xc0c74ec  (thumb)

void FUN_0c0c74ec(int param_1,int param_2,undefined4 param_3)

{
  undefined1 uVar1;
  int iVar2;
  code *UNRECOVERED_JUMPTABLE;
  
  FUN_0c0d2b28(*(undefined4 *)(param_1 + 0x14));
  if (param_2 == 2) {
    if (*(int *)(*(int *)(param_1 + 0xe8c) + 0x130) != 0 ||
        *(int *)(*(int *)(param_1 + 0xe8c) + 0x134) != 0) {
      FUN_0c0c729c();
    }
  }
  if (*(int *)(param_1 + 0x24) != 0) {
    iVar2 = (int)cRam2ce47c6c;
    uVar1 = *(undefined1 *)(*(int *)(param_1 + 0xe8c) + 0x138);
    if (param_2 == 2) {
      func_0x0c0eeacc(4,0x200a4ac2,0x200a4b67,iVar2,0x200a4ac2,uVar1,param_3);
      *(undefined1 *)(*(int *)(param_1 + 0xe8c) + 0x138) = 2;
      UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x24);
      uVar1 = 2;
    }
    else {
      if (*(char *)(param_1 + 0xde1) == '\x01') {
        func_0x0c0eeacc(4,0x200a4ac2,0x200a4b92,iVar2,0x200a4ac2,uVar1,param_3);
        uVar1 = 4;
        iVar2 = *(int *)(param_1 + 0xe8c);
      }
      else {
        func_0x0c0eeacc(4,0x200a4ac2,0x200a4bb9,iVar2,0x200a4ac2,uVar1,param_3);
        uVar1 = 2;
        iVar2 = *(int *)(param_1 + 0xe8c);
      }
      *(undefined1 *)(iVar2 + 0x138) = uVar1;
      UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x24);
    }
                    /* WARNING: Could not recover jumptable at 0x0c0c7542. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(uVar1);
    return;
  }
  return;
}


