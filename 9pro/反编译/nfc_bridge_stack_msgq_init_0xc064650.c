// nfc_bridge_stack_msgq_init @ 0xc064650  (thumb)

int nfc_bridge_stack_msgq_init(void)

{
  int *piVar1;
  
  piVar1 = (int *)nfc_app_bridge_sem_timedwait();
  return -*piVar1;
}


