// lastIndexOf @ 0xc0738a0  (thumb)

undefined4
lastIndexOf(int *param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 *param_5,
           undefined1 *param_6)

{
  undefined4 uVar1;
  int *piVar2;
  undefined4 uStack_3c;
  int aiStack_38 [3];
  undefined1 auStack_2c [12];
  
  uStack_3c = param_2;
  if ((*(uint *)(param_4 + 4) & 1) == 0) {
    aiStack_38[0] = -1;
    uVar1 = (**(code **)(*param_1 + 0x10))();
    if ((aiStack_38[0] == 0) || (aiStack_38[0] == 1)) {
      *param_6 = (char)aiStack_38[0];
    }
    else {
      *param_6 = 1;
      *param_5 = 4;
    }
  }
  else {
    aiStack_38[0] = *(int *)(param_4 + 0x1c);
    func_0x0c076d6a();
    uVar1 = FUN_0c0735ec(aiStack_38,0x200b7930);
    FUN_0c06f082(aiStack_38);
    aiStack_38[0] = *(int *)(param_4 + 0x1c);
    func_0x0c076d6a();
    piVar2 = (int *)FUN_0c0735ec(aiStack_38,0x200b7944);
    FUN_0c06f082(aiStack_38);
    (**(code **)(*piVar2 + 0x18))(aiStack_38,piVar2);
    (**(code **)(*piVar2 + 0x1c))(auStack_2c,piVar2);
    piVar2 = (int *)func_0x0c07791c(&uStack_3c,param_3,aiStack_38,&stack0xffffffe0,uVar1,param_5,1);
    uVar1 = uStack_3c;
    *param_6 = aiStack_38 == piVar2;
    func_0x0c076980(auStack_2c);
    func_0x0c076980(aiStack_38);
  }
  return uVar1;
}


