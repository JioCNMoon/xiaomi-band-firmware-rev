/* cubicOut @ 0xc9b359c */

void cubicOut(void)

{
  int *piVar1;
  char cVar2;
  byte bVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int unaff_r4;
  int unaff_r5;
  int unaff_r7;
  int unaff_r8;
  
code_r0x0c9b359c:
  func_0x0c9afb24(*(undefined4 *)(unaff_r7 + 4),*(undefined4 *)(unaff_r7 + 8));
LAB_0c9b3480:
  iVar4 = unaff_r4;
  if (*(char *)(*(int *)(unaff_r7 + 0xc) + 0x1a0) == '\0') goto joined_r0x0c9b33c0;
  if (*(char *)(*(int *)(unaff_r7 + 0xc) + 0x2a0) == '\0') goto joined_r0x0c9b33c0;
  iVar7 = *(int *)(*(int *)(unaff_r7 + 0xc) + 0x1bc);
  uVar5 = uRam0c9b35cc;
  do {
    iVar4 = unaff_r4;
    uRam0c9b35cc = uVar5;
    if (((0 < iVar7) && (iVar7 = *(int *)(unaff_r7 + 0xc), *(char *)(iVar7 + 0x1ac) == '\0')) &&
       (*(char *)(iVar7 + 0x1ad) == '\0')) {
      *(undefined4 *)(unaff_r7 + 8) = 0;
      *(undefined1 *)(iVar7 + 0x299) = 5;
      func_0x0c9b32e4(uVar5);
      *(char *)(iVar7 + 0x299) = (char)*(undefined4 *)(unaff_r7 + 8);
    }
joined_r0x0c9b33c0:
    do {
      do {
        while( true ) {
          unaff_r5 = unaff_r5 + 1;
          if (unaff_r8 == unaff_r5) {
            return;
          }
          unaff_r4 = iVar4 + 0x10;
          func_0x0c130d74(6);
          iVar7 = iRam0c9b35bc;
          piVar1 = (int *)(iVar4 + 0x18);
          iVar4 = unaff_r4;
          if (*piVar1 != 1) break;
          cVar2 = *(char *)(iRam0c9b35bc + 0x144);
          *(int *)(unaff_r7 + 0xc) = iRam0c9b35bc;
          if (cVar2 != '\0') {
            if (*(int *)(iVar7 + 0x1bc) < 1) {
              if (*(char *)(iVar7 + 0x60) == '\x01') {
                func_0x0c1316b8(unaff_r7 + 0x10);
                func_0x0c134a00(unaff_r7 + 0x10,unaff_r7 + 0x1c);
                func_0x0c130d74(6,uRam0c9b35e0,uRam0c9b35d0,uRam0c9b35dc);
                iVar7 = *(int *)(unaff_r7 + 0xc);
                iVar6 = *(int *)(iVar7 + 0x14c) + *(int *)(iVar7 + 0x150) * 0x3c;
                iVar7 = *(int *)(iVar7 + 0x178) + *(int *)(iVar7 + 0x17c) * 0x3c;
                iVar8 = *(int *)(unaff_r7 + 0x20) + *(int *)(unaff_r7 + 0x24) * 0x3c;
                if (iVar6 != iVar7) {
                  if (iVar6 < iVar7) {
                    if (iVar6 <= iVar8) goto code_r0x0c9b3576;
code_r0x0c9b35ac:
                    func_0x0c130d74(6,uRam0c9b35e4,uRam0c9b35d0,uRam0c9b35dc);
                    goto code_r0x0c9b3414;
                  }
                  if (iVar8 < iVar6) {
code_r0x0c9b3576:
                    if (iVar7 <= iVar8) goto code_r0x0c9b35ac;
                  }
                }
                iVar7 = *(int *)(unaff_r7 + 0xc);
                *(undefined1 *)(iVar7 + 0x299) = 5;
                if (*(int *)(iVar7 + 0x1bc) < 1) goto code_r0x0c9b33fc;
                func_0x0c9b19d8(uRam0c9b35c0,1);
              }
              else {
                *(undefined1 *)(iVar7 + 0x299) = 5;
code_r0x0c9b33fc:
                iVar7 = func_0x0c9aed2c();
                if (iVar7 == 0) {
                  func_0x0c9b180c(uRam0c9b35c0,5);
                }
                else {
                  func_0x0c130d74(4,uRam0c9b35d8,uRam0c9b35d0,uRam0c9b35d4);
                }
              }
              *(undefined1 *)(*(int *)(unaff_r7 + 0xc) + 0x299) = 0;
            }
            else {
              func_0x0c9b19d8(uRam0c9b35c0);
            }
          }
code_r0x0c9b3414:
          iVar7 = *(int *)(unaff_r7 + 0xc);
          if ((*(char *)(iVar7 + 0x86a) == '\x01') &&
             (bVar3 = *(byte *)(iVar7 + 0x2a0), *(uint *)(unaff_r7 + 0xc) = (uint)bVar3, bVar3 == 0)
             ) {
            func_0x0c9af38c();
            func_0x0c9afa78();
            *(undefined4 *)(iVar7 + 0x4b8) = *(undefined4 *)(unaff_r7 + 0xc);
            func_0x0c223bd8(uRam0c9b35c8,uRam0c9b35c4,2000,0);
          }
        }
      } while (*piVar1 != 2);
      bVar3 = *(byte *)(iRam0c9b35bc + 0x2a0);
      *(int *)(unaff_r7 + 0xc) = iRam0c9b35bc;
      *(uint *)(unaff_r7 + 8) = (uint)bVar3;
      if (bVar3 == 0) {
        func_0x0c223a30(iVar7 + 0x4b8);
        if (*(char *)(iVar7 + 0x86a) != '\x01') goto LAB_0c9b3480;
        *(undefined4 *)(unaff_r7 + 4) = 1;
        func_0x0c9af65c();
        goto code_r0x0c9b359c;
      }
    } while (*(char *)(iVar7 + 0x1a0) == '\0');
    iVar7 = *(int *)(*(int *)(unaff_r7 + 0xc) + 0x1bc);
    uVar5 = uRam0c9b35cc;
  } while( true );
}

