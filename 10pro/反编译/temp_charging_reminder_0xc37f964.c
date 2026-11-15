// temp_charging_reminder @ 0xc37f964  (FUN_0c3a2658)

void temp_charging_reminder(undefined4 param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  undefined1 auStack_118 [260];
  
  uVar1 = *(uint *)(param_3 + 0x1c);
  if (uVar1 < 0x18) {
    if ((uVar1 < 3) || (-1 < (int)((0xe16988U >> (uVar1 & 0xff)) << 0x1f))) {
LAB_0c37f9a0:
      func_0x0c130d20(3,0x2cb7494c,0x2cb71b50,0x2cb7480c,param_3,uVar1);
      func_0x0c4c8980(auStack_118,0,0x100);
      func_0x0c12a8bc(auStack_118,0x100,0x2cb5c644,param_1,param_2);
      func_0x0c9fe460(auStack_118);
      func_0x0c130d20(3,0x2cb74974,0x2cb71b50,0x2cb7480c,auStack_118);
      return;
    }
  }
  else if ((uVar1 != 0xd0) && (uVar1 != 0x32b)) goto LAB_0c37f9a0;
  func_0x0c37f7bc(param_1,param_2,param_3);
  return;
}


