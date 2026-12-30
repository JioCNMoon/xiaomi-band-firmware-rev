// client_req_timeout_handler @ 0xccddf10  (FUN_0c3a2658)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0ccdd978) */
/* WARNING: Removing unreachable block (ram,0x0ccdd986) */
/* WARNING: Removing unreachable block (ram,0x0ccdd95a) */
/* WARNING: Removing unreachable block (ram,0x0ccdd9f2) */
/* WARNING: Removing unreachable block (ram,0x0ccdd882) */
/* WARNING: Removing unreachable block (ram,0x0ccdd91e) */
/* WARNING: Removing unreachable block (ram,0x0ccdd8ee) */
/* WARNING: Removing unreachable block (ram,0x0ccdd9a6) */
/* WARNING: Removing unreachable block (ram,0x0ccdd9b6) */
/* WARNING: Removing unreachable block (ram,0x0ccdd93c) */
/* WARNING: Removing unreachable block (ram,0x0ccdd9d4) */

void client_req_timeout_handler(void)

{
  uRam00000020 = 0;
  uRam00000000 = 0;
                    /* WARNING: Bad instruction - Truncating FUN_0c124fd8 flow here */
  halt_baddata();
}


