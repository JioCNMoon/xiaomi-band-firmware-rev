// lvx_reminder_notify_procedural_tasks_start @ 0xc5b4c20  (thumb)

undefined4 lvx_reminder_notify_procedural_tasks_start(void)

{
  undefined4 auStack_14 [2];
  
  if (iRam200d77bc < 0) {
    auStack_14[0] = 0;
    iRam200d77bc = FUN_0c287824(0x2cdbc2a4,0,auStack_14,3,0);
    if (iRam200d77b8 < 0) goto LAB_0c5b4c58;
  }
  else if (iRam200d77b8 < 0) {
LAB_0c5b4c58:
    auStack_14[0] = 0;
    iRam200d77b8 = FUN_0c287824(0x2ce0a7c0,0,auStack_14,3,0);
    return 0;
  }
  return 0;
}


