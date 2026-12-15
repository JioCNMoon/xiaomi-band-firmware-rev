// FUN_0cb8b938 @ 0xcb8b938  (thumb)

undefined4 FUN_0cb8b938(undefined4 *param_1,int param_2,undefined4 *param_3,undefined1 param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  if ((uRam2014f950 & 0x300) != 0x300) {
    return 0x101;
  }
  puVar1 = (undefined4 *)FUN_0cbb5f3c(0x17);
  *puVar1 = *param_1;
  *(undefined2 *)(puVar1 + 1) = *(undefined2 *)(param_1 + 1);
  if (param_2 == 0) {
    *(undefined1 *)((int)puVar1 + 6) = 0;
  }
  else {
    *(undefined1 *)((int)puVar1 + 6) = param_4;
    uVar4 = *param_3;
    uVar2 = param_3[2];
    uVar3 = param_3[3];
    *(undefined4 *)((int)puVar1 + 0xb) = param_3[1];
    *(undefined4 *)((int)puVar1 + 7) = uVar4;
    *(undefined4 *)((int)puVar1 + 0xf) = uVar2;
    *(undefined4 *)((int)puVar1 + 0x13) = uVar3;
  }
  if (iRam2014f9b0 != 0) {
    FUN_0cb609e4(iRam2014f9b0,0xcb88a79,&UNK_0cb60d7d,puVar1,1);
    return 0;
  }
  FUN_0cbb5f4c(puVar1,puVar1,0,puVar1);
  return 0x101;
}


