// FUN_0cb6d8f4 @ 0xcb6d8f4  (thumb)

void FUN_0cb6d8f4(undefined4 *param_1,undefined4 *param_2,int param_3,undefined1 param_4)

{
  undefined1 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  if (param_3 != 0) {
    if (param_1 != (undefined4 *)0x0) {
      puVar2 = (undefined4 *)FUN_0cbb5f3c(0xc);
      uVar3 = param_1[2];
      uVar4 = param_1[1];
      param_4 = *(undefined1 *)((int)param_1 + 2);
      *puVar2 = *param_1;
      puVar2[2] = uVar3;
      puVar2[1] = uVar4;
      FUN_0cb609a0(uRam2014f51c,0xcb6ae59,0xcb6ae59,puVar2,1);
    }
    if (param_2 != (undefined4 *)0x0) {
      puVar2 = (undefined4 *)FUN_0cbb5f3c(6);
      *puVar2 = *param_2;
      *(undefined2 *)(puVar2 + 1) = *(undefined2 *)(param_2 + 1);
      FUN_0cb609a0(uRam2014f51c,0xcb6ae31,0xcb6ae31,puVar2,1);
    }
  }
  puVar1 = (undefined1 *)FUN_0cbb5f3c(5);
  puVar1[4] = 0;
  *puVar1 = (char)param_3;
  puVar1[1] = param_4;
  *(undefined2 *)(puVar1 + 2) = 2;
  FUN_0cb609a0(uRam2014f51c,0xcb6ca15,0xcb6ca15,puVar1,1);
  return;
}


