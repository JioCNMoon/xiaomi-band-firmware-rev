// FUN_0c2cb618 @ 0xc2cb618  (FUN_0c3a2658)

undefined4 FUN_0c2cb618(int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined1 auStack_210 [512];
  
  func_0x0c4c8980(auStack_210,0,0x200);
  iVar3 = 2;
  while( true ) {
    iVar1 = (**(code **)(*param_1 + 0xc))(param_1[2],auStack_210,0x200);
    if (iVar1 != 0x200) {
      if (iVar1 != -1) {
        puVar2 = (undefined4 *)func_0x0c1245bc();
        *puVar2 = 0x16;
      }
      return 0xffffffff;
    }
    if (iVar3 == 1) break;
    iVar3 = 1;
  }
  return 0;
}


