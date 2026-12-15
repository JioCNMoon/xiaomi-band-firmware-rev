// FUN_0c9fd1c4 @ 0xc9fd1c4  (thumb)

undefined4 FUN_0c9fd1c4(int *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 auStack_78 [12];
  code *pcStack_6c;
  
  if (*param_1 << 0x16 < 0) {
    FUN_0c9e7688(param_2,param_3);
    return param_3;
  }
  FUN_0ca4d5b8(auStack_78);
  (*pcStack_6c)(auStack_78,param_2,param_3);
  FUN_0ca4d5f8(auStack_78);
  return param_3;
}


