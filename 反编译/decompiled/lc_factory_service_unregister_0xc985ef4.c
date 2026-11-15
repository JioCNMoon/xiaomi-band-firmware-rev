/* lc_factory_service_unregister @ 0xc985ef4 */

void lc_factory_service_unregister(void)

{
  undefined4 in_r3;
  undefined4 in_cr3;
  
  coprocessor_load(7,in_cr3,in_r3);
  return;
}

