// FUN_0c3236c4 @ 0xc3236c4  (thumb)

undefined4 FUN_0c3236c4(undefined4 param_1,undefined4 param_2,undefined1 *param_3)

{
  if (cRam201055a8 != '\0') {
    (**(code **)(*piRam2010551c + 4))(piRam2010551c,uRam20105510,2,0);
    (**(code **)(*piRam2010551c + 0x14))(piRam2010551c,uRam20105510,0,0x20105510);
    cRam201055a8 = '\0';
  }
  (**(code **)(**(int **)(param_3 + 0xc) + 0xc))(*(int **)(param_3 + 0xc),*param_3,0x2010550c);
  FUN_0c14a18c(param_3 + 0x10,&UNK_0c3e37a1,1000,0,&UNK_0c3e37a1,param_3);
  return 0;
}


