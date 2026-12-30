// FUN_0c3bd7b0 @ 0xc3bd7b0  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c3bd8fe) */
/* WARNING: Removing unreachable block (ram,0x0c3bda52) */
/* WARNING: Removing unreachable block (ram,0x0c3bd90c) */
/* WARNING: Removing unreachable block (ram,0x0c3bd9e8) */
/* WARNING: Removing unreachable block (ram,0x0c3bda14) */
/* WARNING: Removing unreachable block (ram,0x0c3bda1c) */
/* WARNING: Removing unreachable block (ram,0x0c3bda48) */
/* WARNING: Removing unreachable block (ram,0x0c3bdbde) */
/* WARNING: Removing unreachable block (ram,0x0c3bdc2e) */
/* WARNING: Removing unreachable block (ram,0x0c3bdbe8) */
/* WARNING: Removing unreachable block (ram,0x0c3bdbf2) */
/* WARNING: Removing unreachable block (ram,0x0c3bdbfc) */
/* WARNING: Removing unreachable block (ram,0x0c3bd86c) */
/* WARNING: Removing unreachable block (ram,0x0c3bd8b4) */
/* WARNING: Removing unreachable block (ram,0x0c3bd8b8) */
/* WARNING: Removing unreachable block (ram,0x0c3bd8be) */
/* WARNING: Removing unreachable block (ram,0x0c3bd872) */
/* WARNING: Removing unreachable block (ram,0x0c3bd878) */
/* WARNING: Removing unreachable block (ram,0x0c3bd87e) */
/* WARNING: Removing unreachable block (ram,0x0c3bd88a) */
/* WARNING: Removing unreachable block (ram,0x0c3bd892) */
/* WARNING: Removing unreachable block (ram,0x0c3bd84a) */
/* WARNING: Removing unreachable block (ram,0x0c3bdc12) */
/* WARNING: Removing unreachable block (ram,0x0c3bdaec) */
/* WARNING: Removing unreachable block (ram,0x0c3bdc1c) */
/* WARNING: Removing unreachable block (ram,0x0c3bdaf6) */
/* WARNING: Removing unreachable block (ram,0x0c3bdafc) */
/* WARNING: Removing unreachable block (ram,0x0c3bdbd8) */
/* WARNING: Removing unreachable block (ram,0x0c3bd8e8) */
/* WARNING: Removing unreachable block (ram,0x0c3bd924) */
/* WARNING: Removing unreachable block (ram,0x0c3bd9c0) */
/* WARNING: Removing unreachable block (ram,0x0c3bd938) */
/* WARNING: Removing unreachable block (ram,0x0c3bd9dc) */
/* WARNING: Removing unreachable block (ram,0x0c3bd942) */
/* WARNING: Removing unreachable block (ram,0x0c3bd8c0) */
/* WARNING: Removing unreachable block (ram,0x0c3bd862) */
/* WARNING: Removing unreachable block (ram,0x0c3bd91a) */
/* WARNING: Removing unreachable block (ram,0x0c3bd9aa) */
/* WARNING: Removing unreachable block (ram,0x0c3bdc26) */
/* WARNING: Removing unreachable block (ram,0x0c3bd9b4) */
/* WARNING: Removing unreachable block (ram,0x0c3bd9b8) */

undefined4 FUN_0c3bd7b0(void)

{
  char cVar1;
  int unaff_r5;
  int unaff_r7;
  undefined1 *puStack000000a0;
  
  puStack000000a0 = &stack0x00000270;
  *(int *)(unaff_r7 + unaff_r5) = unaff_r7;
  cVar1 = cRam0000012c;
  if (cRam0000012c != '\0') {
    cRam0000012c = cRam0000012c + -1;
    if (cVar1 != '\x01') {
      return 0;
    }
  }
  event_test_wrap_invoke_event(0x10);
  return 0;
}


