// NwVF5CpFKKCzEg3D @ 0xc37a3de  (FUN_0c3a2658)

void NwVF5CpFKKCzEg3D(int param_1,undefined4 *param_2)

{
  int iVar1;
  
  iVar1 = func_0x0c3725c0(param_1,param_2,*param_2,0);
  if (iVar1 == 0) {
    func_0x0c130d20(3,0x2cb73474,0x2cb7325c,*param_2,*(undefined1 *)((int)param_2 + 0xb));
    return;
  }
  func_0x0c130d20(6,0x2cb7348c,0x2cb7325c,*(undefined1 *)((int)param_2 + 0xb));
  *(undefined1 *)(param_1 + 0x26) = *(undefined1 *)((int)param_2 + 0xb);
  *(undefined1 *)(param_1 + 0x25) = 1;
  if (*(char *)(param_1 + 0xd) != '\x02') {
    *(undefined1 *)(param_1 + 0xe) = 1;
    return;
  }
  func_0x0c37a184(param_1,3);
  return;
}


