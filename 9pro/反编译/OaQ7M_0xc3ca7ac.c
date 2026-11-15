// OaQ7M @ 0xc3ca7ac  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void OaQ7M(void)

{
  undefined1 in_q6 [16];
  undefined1 in_q10 [16];
  
  vectorFusedMultiplyAccumulate(in_q6,in_q10,2);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


