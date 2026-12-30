// FUN_0c293620 @ 0xc293620  (thumb)

void FUN_0c293620(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = (**(code **)(param_1 + 0x204))(param_1,0x636d6170,param_2,param_1 + 0x200,param_4);
  if ((iVar1 == 0) &&
     (iVar1 = FUN_0c280944(param_2,*(undefined4 *)(param_1 + 0x200),param_1 + 0x1fc), iVar1 != 0)) {
    *(undefined4 *)(param_1 + 0x200) = 0;
    return;
  }
  return;
}


