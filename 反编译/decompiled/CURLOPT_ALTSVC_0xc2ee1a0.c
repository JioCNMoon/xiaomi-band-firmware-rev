/* CURLOPT_ALTSVC @ 0xc2ee1a0 */

undefined4 CURLOPT_ALTSVC(void)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  char cVar4;
  int in_r3;
  int unaff_r4;
  undefined4 uVar5;
  code *pcVar6;
  
  if (in_r3 != 0) {
    uVar5 = *(undefined4 *)(in_r3 + 4);
    func_0x0c129b70(in_r3 + 8);
    iVar1 = func_0x0c2e9260(uVar5);
    if (iVar1 != 0) {
      do {
        piVar2 = (int *)getaddrinfo(iVar1);
        piVar3 = (int *)*piVar2;
        if ((int *)*piVar2 == (int *)0x0) {
          piVar3 = piVar2;
        }
        if ((piVar2[1] != 0) && (pcVar6 = *(code **)(piVar2[1] + 8), pcVar6 != (code *)0x0)) {
          cVar4 = *(char *)(unaff_r4 + 0x42);
          if (cVar4 != '\0') {
            cVar4 = '\x01';
          }
          (*pcVar6)(piVar3,unaff_r4 + 0x3c,cVar4,*(undefined1 *)(unaff_r4 + 0x43));
        }
        iVar1 = func_0x0c2e9280(uVar5,iVar1);
      } while (iVar1 != 0);
    }
    func_0x0c144f5c(in_r3 + 8);
  }
  return 0;
}

