// FUN_0c1164dc @ 0xc1164dc  (thumb)

void FUN_0c1164dc(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined1 uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  undefined8 uVar8;
  
  uVar5 = 0;
  uVar6 = 0;
  iVar7 = *(int *)(param_1 + 8);
  do {
    if ((uint)*(byte *)(iVar7 + 1) <= (uVar5 & 0xff)) {
      if (uVar6 != 0) {
        launcher_page_insert_icon();
      }
      return;
    }
    uVar4 = *(undefined1 *)(iVar7 + (uVar5 & 0xff) * 4 + 3);
    uVar8 = FUN_0c116488(uVar4);
    if ((int)uVar8 == 0) {
      uVar8 = FUN_0c114e18(0xff);
      iVar2 = (int)uVar8;
      if (iVar2 != 0) {
        *(undefined1 *)(iVar2 + 0x18) = uVar4;
        *(byte *)(iVar2 + 0x2f) = *(byte *)(iVar2 + 0x2f) | 0x80;
        goto LAB_0c11652a;
      }
    }
    else {
      uVar6 = 1 << (((int)uVar8 + -0x200bc0ac >> 2) * -0x11111111 & 0xffU) & 0xffU | uVar6;
LAB_0c11652a:
      iVar3 = (int)((ulonglong)uVar8 >> 0x20);
      iVar2 = (int)uVar8;
      *(byte *)(iVar2 + 0x2f) = *(byte *)(iVar2 + 0x2f) | 0x40;
      cVar1 = *(char *)(iVar3 + 4);
      if (*(char *)(iVar3 + 2) == '\0') {
        if (cVar1 == -0x80) {
          uVar4 = *(undefined1 *)(iVar3 + 5);
LAB_0c116542:
          *(undefined1 *)(iVar2 + 0x31) = uVar4;
        }
        else if (cVar1 == -0x7f) {
          uVar4 = *(undefined1 *)(iVar3 + 5);
LAB_0c116578:
          *(undefined1 *)(iVar2 + 0x32) = uVar4;
        }
        else if (cVar1 == -0x7e) {
          uVar4 = *(undefined1 *)(iVar3 + 5);
LAB_0c116584:
          *(undefined1 *)(iVar2 + 0x33) = uVar4;
        }
      }
      else {
        if (cVar1 == -0x80) {
          uVar4 = 0;
          goto LAB_0c116542;
        }
        if (cVar1 == -0x7f) {
          uVar4 = 0;
          goto LAB_0c116578;
        }
        if (cVar1 == -0x7e) {
          uVar4 = 0;
          goto LAB_0c116584;
        }
      }
      if ((*(char *)(iVar2 + 0x18) == '\x10') && (pcRam200bc1e4 != (code *)0x0)) {
        (*pcRam200bc1e4)(2);
      }
    }
    uVar5 = uVar5 + 1;
  } while( true );
}


