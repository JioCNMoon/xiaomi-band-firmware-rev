// FUN_0cb8b8a4 @ 0xcb8b8a4  (thumb)

undefined4 FUN_0cb8b8a4(undefined4 *param_1,int param_2)

{
  undefined2 uVar1;
  undefined4 *puVar2;
  int *piVar3;
  
  puVar2 = (undefined4 *)FUN_0cbb5f3c(10);
  *puVar2 = *param_1;
  uVar1 = *(undefined2 *)(param_1 + 1);
  *(undefined1 *)((int)puVar2 + 9) = 1;
  *(undefined2 *)(puVar2 + 1) = uVar1;
  piVar3 = (int *)FUN_0cbb5f3c(0xc);
  *piVar3 = (int)puVar2;
  piVar3[2] = -0x7ee8fbf6 - param_2;
  *(undefined1 *)(piVar3 + 1) = 2;
  if (iRam2014f9b0 != 0) {
    FUN_0cb609e4(iRam2014f9b0,0xcb87745,0xcb87745,piVar3,1);
    return 0;
  }
  FUN_0cb87744(0,1);
  return 0x101;
}


