// on_notification_create_8 @ 0xc56e94c  (thumb)

void on_notification_create_8(int *param_1)

{
  (**(code **)(*param_1 + 0xc))();
  (**(code **)(*param_1 + 0xc))(param_1);
                    /* WARNING: Could not recover jumptable at 0x0c56e96c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0xc))(param_1);
  return;
}


