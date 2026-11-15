/* CbkReady @ 0xc381f82 */

void CbkReady(void)

{
  char cVar1;
  undefined2 *puVar2;
  int iVar3;
  undefined1 *puVar4;
  int unaff_r4;
  undefined1 *unaff_r8;
  
  if (*(char *)(unaff_r4 + 0x5b) == '\0') goto code_r0x0c381f2c;
  cVar1 = *(char *)(unaff_r4 + 0x78);
  if (cVar1 != '\x04') {
    if (cVar1 == '\x01') {
      *(undefined4 *)(unaff_r4 + 0x7c) = uRam0c381fc8;
      goto code_r0x0c381f2c;
    }
    if (cVar1 != '\x02') goto code_r0x0c381f2c;
  }
  *(undefined4 *)(unaff_r4 + 0x7c) = uRam0c381fc4;
code_r0x0c381f2c:
  iVar3 = iRam0c381fb8;
  puVar2 = puRam0c381fb4;
  *(undefined2 *)(unaff_r4 + 0x68) = *puRam0c381fb4;
  func_0x0c2297f4(*(undefined4 *)(unaff_r4 + 0x28),unaff_r4 + 0x60,*(undefined2 *)(iVar3 + 4));
  func_0x0c130d74(6,uRam0c381fbc,uRam0c381fac,uRam0c381fa8);
  puVar4 = puRam0c381fc0;
  *(undefined1 *)(unaff_r4 + 0x128) = 0;
  *puVar4 = 5;
  *puVar2 = 0;
  *unaff_r8 = 2;
  func_0x0c3807fc();
  return;
}

