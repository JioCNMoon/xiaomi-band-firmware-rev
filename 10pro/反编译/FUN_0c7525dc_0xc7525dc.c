// FUN_0c7525dc @ 0xc7525dc  (thumb)

void FUN_0c7525dc(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 uStack_30;
  undefined2 uStack_2c;
  undefined1 uStack_2a;
  undefined2 uStack_28;
  uint uStack_24;
  undefined1 uStack_20;
  uint uStack_1c;
  
  uVar2 = (uint)*(byte *)(param_3 + 0x17);
  if (((uVar2 == 0) && (iVar1 = FUN_0c72ad7c(0x2013c124,0,6,param_3 + 0xe), iVar1 != 0)) &&
     (pcRam2013c168 != (code *)0x0)) {
    uStack_30 = *(undefined4 *)(param_3 + 0xe);
    uStack_28 = 0xffff;
    uStack_2c = *(undefined2 *)(param_3 + 0x12);
    uStack_20 = 1;
    uStack_2a = *(undefined1 *)(param_3 + 0x14);
    uStack_24 = uVar2;
    uStack_1c = uVar2;
    (*pcRam2013c168)(&uStack_30);
    status_init(param_3);
    return;
  }
  status_init(param_3);
  return;
}


