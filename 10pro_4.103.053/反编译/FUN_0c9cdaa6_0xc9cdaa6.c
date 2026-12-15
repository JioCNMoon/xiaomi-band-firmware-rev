// FUN_0c9cdaa6 @ 0xc9cdaa6  (thumb)

int FUN_0c9cdaa6(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined2 uVar1;
  int iVar2;
  undefined1 auStack_21 [5];
  
  if (*(char *)(param_1 * param_4 + 0x20120600) == '\0') {
    func_0x0cbbadf0(0,0x2ce1470e);
    FUN_0ca3dfe4(0x2ce1d6df,0x803,0x2ce14723);
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  FUN_0c9cd89c();
  iVar2 = FUN_0c9cce9c(param_1,param_2);
  if (iVar2 == 0) {
    auStack_21[0] = 0;
    uVar1 = *(undefined2 *)(*(int *)((uint)*(byte *)(param_1 + 0x201205fe) * 4 + 0x2ce1d7b8) + 0xe);
    FUN_0c9cd384(param_1,param_2);
    FUN_0c9cd44c(param_1,param_2,0,uVar1,auStack_21,1);
    FUN_0c9cd44c(param_1,param_2,1,uVar1,auStack_21,1);
  }
  return iVar2;
}


