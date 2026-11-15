// gattc_sm_re_discovery_service @ 0xc04f1a2  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void gattc_sm_re_discovery_service(void)

{
  int in_r3;
  
  *(char *)(in_r3 + 10) = (char)in_r3;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


