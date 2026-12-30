// last_stage_node @ 0xc3237a0  (thumb)

void last_stage_node(undefined1 *param_1)

{
  (**(code **)(**(int **)(param_1 + 0xc) + 0xc))(*(int **)(param_1 + 0xc),*param_1,0x2010550d);
  if (cRam2010550d != cRam2010550c) {
    FUN_0c130d20(6,0x2cb5fe6c);
    TopicName();
    return;
  }
  *(undefined4 *)(param_1 + 4) = 1;
  FUN_0c130d20(6,0x2cb5fe90);
  FUN_0c14a59c(1,param_1 + 0x28,&UNK_0c3e3811,param_1,0);
  return;
}


