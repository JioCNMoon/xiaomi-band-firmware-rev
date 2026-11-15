/* lvx_reminder_notify_procedural_tasks_start_specified_level @ 0xc41ff5c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void lvx_reminder_notify_procedural_tasks_start_specified_level
               (undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int unaff_r7;
  undefined4 uStack00000000;
  
  uStack00000000 = param_2;
  func_0x0c12a890(param_3 << 2,_DAT_0c41ffa0);
  uVar1 = func_0x0c4c8f84();
  func_0x0c3ff8ec(uVar1,uRam0c41ff8c,0xff,0);
  func_0x0c4c867c(uVar1,0x10c,0x2a);
  func_0x0c4c8884(uVar1,2,0);
  uStack00000000 = 10;
  func_0x0c4c8f44(uVar1);
  func_0x0c4c94e4(uVar1,unaff_r7 + 0x90);
  uVar2 = func_0x0c9884c8();
  func_0x0c4c867c(uVar2,0x144,0x58);
  func_0x0c4c8554(uVar2,100,0);
  *(undefined1 *)(unaff_r7 + 6) = 0x22;
  *(undefined2 *)(unaff_r7 + 4) = 0x2222;
  func_0x0c4c8d0c(uVar2,*(undefined4 *)(unaff_r7 + 4),0);
  uVar3 = func_0x0c3ff8d0(uRam0c41ff8c);
  func_0x0c4c8ecc(uVar2,uVar3,0);
  func_0x0c4c8884(uVar2,2,0);
  func_0x0c4c8df4(uVar2,0xff,0);
  uVar3 = func_0x0c125c8c(uRam0c41ff98);
  func_0x0c9886dc(uVar2,uVar3);
  uStack00000000 = 0x18;
  func_0x0c4c8f44(uVar2,uVar1,0xe,0);
  func_0x0c4c8444(uVar2,uRam0c41ff9c,7,0);
  return;
}

