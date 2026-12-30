// FUN_0c4465b8 @ 0xc4465b8  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c4465b8(undefined4 param_1)

{
  code *pcVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  ushort *puVar5;
  int iVar6;
  int iVar7;
  undefined4 *unaff_r7;
  int iVar8;
  int unaff_r9;
  undefined4 unaff_r11;
  
  *unaff_r7 = param_1;
  *(undefined4 *)(unaff_r9 + 0xc) = param_1;
  func_0x0c4c8628();
  FUN_0c125c38(0x2cb96ed8);
  func_0x0c4c9490();
  Keyboard(_FUN_0c4466f8);
  func_0x0c4c8e78();
  func_0x0c4c9188();
  *(undefined1 *)((int)unaff_r7 + 0xe) = 0xaa;
  *(undefined2 *)(unaff_r7 + 3) = 0xaaaa;
  func_0x0c4c8a70();
  func_0x0c4c8830();
  FUN_0c448114();
  puVar5 = *(ushort **)(unaff_r9 + 0x10);
  if ((puVar5 == (ushort *)0x0) || (uVar2 = *puVar5, uVar2 == 0)) {
    return;
  }
  unaff_r7[1] = unaff_r11;
  iVar6 = 0;
  iVar8 = 0;
  do {
    if ((int)(uint)*puVar5 <= iVar6) break;
    iVar7 = *(int *)(puVar5 + 2) + iVar6 * 0x18;
    iVar3 = FUN_0c408514(unaff_r7[1]);
    FUN_0c408560(iVar3,0x2cb97100,*(undefined4 *)(iVar7 + 0x10),0);
    iVar4 = FUN_0c408ae0(iVar3);
    if (iVar4 != 0) {
      FUN_0c448114();
    }
    if (iVar8 == 0) {
      func_0x0c4c8ef0(iVar3,*unaff_r7,0xe,0);
      func_0x0c4c83f0(iVar3,&UNK_0c506051,7,iVar7);
    }
    else {
      func_0x0c4c8ef0(iVar3,iVar8,0xe,0);
      func_0x0c4c83f0(iVar3,&UNK_0c506051,7,iVar7);
    }
    if (iVar6 + 1U == (uint)uVar2) {
      return;
    }
    iVar6 = iVar6 + 1;
    puVar5 = *(ushort **)(unaff_r9 + 0x10);
    iVar8 = iVar3;
  } while (puVar5 != (ushort *)0x0);
  FUN_0c408514(unaff_r7[1]);
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(0xff,0xc4467ae);
  (*pcVar1)();
}


