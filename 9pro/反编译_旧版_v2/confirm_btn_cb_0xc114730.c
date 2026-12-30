// confirm_btn_cb @ 0xc114730  (thumb)

void confirm_btn_cb(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  char cVar4;
  code *pcVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  uint uVar11;
  undefined1 auStack_130 [2];
  ushort uStack_12e;
  char cStack_12c;
  char cStack_12b;
  
  iVar7 = 0x200bc1f8;
  iVar8 = 0x200bc1f8;
  uVar6 = 0;
  uVar9 = *(undefined4 *)(param_1 + 0x1c);
  iVar10 = param_1 + 10;
LAB_0c11474a:
  if (*(char *)(iVar8 + 0x3b6) == '\0') goto LAB_0c114750;
  uVar1 = func_0x0c434888(iVar10);
  iVar2 = func_0x0c066608(iVar10,iVar8 + 0x3b6,uVar1);
  if (iVar2 != 0) goto LAB_0c114750;
  iVar8 = 6;
  uVar3 = uVar6 & 0xffff | 0x800;
  uRam200bc27e = (undefined2)uVar3;
  cStack_12c = '\0';
  cStack_12b = '\0';
  do {
    if (*(ushort *)(iVar7 + 0x40e) == uVar3) {
      iVar10 = 3;
      cVar4 = '\0';
      uVar11 = 1;
      cStack_12b = cStack_12b + '\x01';
      do {
        if ((*(uint *)(iVar7 + 0x410) & uVar11) != 0) {
          cVar4 = cVar4 + '\x01';
        }
        iVar10 = iVar10 + -1;
        uVar11 = uVar11 << 1;
      } while (iVar10 != 0);
      cStack_12c = cVar4 + cStack_12c;
    }
    iVar8 = iVar8 + -1;
    iVar7 = iVar7 + 8;
  } while (iVar8 != 0);
  goto LAB_0c1147da;
LAB_0c114750:
  uVar6 = uVar6 + 1;
  iVar8 = iVar8 + 0x11;
  if (uVar6 == 5) goto code_r0x0c11475a;
  goto LAB_0c11474a;
code_r0x0c11475a:
  uVar6 = 0;
  do {
    if (*(char *)(iVar7 + 0x3b6) == '\0') {
      func_0x0c0669c8(uVar6 * 0x11 + 0x200bc5ae,iVar10,0x11);
      cStack_12c = '\0';
      cStack_12b = '\0';
LAB_0c1147da:
      *(undefined4 *)(uVar6 * 4 + 0x200bc57c) = uVar9;
      *(undefined1 *)(uVar6 + 0x200bc634) = *(undefined1 *)(param_1 + 0x20);
      uStack_12e = (ushort)uVar6 | 0x800;
      pcVar5 = *(code **)(param_1 + 0x1c);
      auStack_130[0] = 0;
      goto LAB_0c114800;
    }
    uVar6 = uVar6 + 1;
    iVar7 = iVar7 + 0x11;
  } while (uVar6 != 5);
  auStack_130[0] = 3;
  pcVar5 = *(code **)(param_1 + 0x1c);
LAB_0c114800:
  (*pcVar5)(0,auStack_130);
  return;
}


