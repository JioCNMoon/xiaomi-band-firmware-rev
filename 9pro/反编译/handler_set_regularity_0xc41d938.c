// handler_set_regularity @ 0xc41d938  (thumb)

undefined8 handler_set_regularity(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 unaff_r6;
  int unaff_r7;
  undefined4 unaff_r8;
  
  piVar1 = (int *)nfc_app_bridge_sem_timedwait();
  if ((*piVar1 != 0) || (**(char **)(unaff_r7 + 4) != '\0')) {
    param_2 = unaff_r6;
    param_1 = unaff_r8;
  }
  return CONCAT44(param_2,param_1);
}


