// Read_Remote_Version_Information @ 0xc38df34  (FUN_0c3a2658)

void Read_Remote_Version_Information(int *param_1,undefined4 param_2)

{
  int iVar1;
  
  func_0x0c130d20(6,0x2cb75f68,0x2cb71b50,*(undefined1 *)((int)param_1 + 0x182),
                  *(undefined1 *)((int)param_1 + 0x183),(short)param_1[0x60]);
  if (*(char *)((int)param_1 + 0x182) != '\0') {
    iVar1 = *(int *)(*param_1 + -0xc) + (int)param_1;
    if (*(int *)(iVar1 + 0x65c) == 0x2c6) {
      func_0x0c38f4f0(iVar1,param_2);
      return;
    }
    func_0x0c38dc70(param_1,*(undefined1 *)((int)param_1 + 0x183),(short)param_1[0x60]);
  }
  func_0x0c38f4f0(*(int *)(*param_1 + -0xc) + (int)param_1,param_2);
  return;
}


