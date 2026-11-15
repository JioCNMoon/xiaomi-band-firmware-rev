// paddingBottom @ 0xc326f44  (thumb)

void paddingBottom(undefined4 param_1,undefined4 param_2,int param_3,undefined4 *param_4)

{
  char cVar1;
  undefined2 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  int iVar6;
  undefined1 auStack_1c [4];
  
  if (piRam200d4eac == (int *)0x0) {
    uVar4 = 10;
    goto LAB_0c326f9c;
  }
  cVar1 = *(char *)((int)param_4 + 0xf);
  if (cVar1 == '\x05') {
    if (param_3 == 0xf1) {
      if (*(ushort *)((int)param_4 + 6) < 2) {
        auStack_1c[1] = (undefined1)((ushort)*(undefined2 *)(*piRam200d4eac + 0x46) >> 8);
        uVar2 = *(undefined2 *)(*piRam200d4eac + 0x46);
        *(ushort *)(param_4 + 1) = 2 - *(ushort *)((int)param_4 + 6);
        auStack_1c[0] = (undefined1)uVar2;
        uVar4 = func_0x0c071170();
        *param_4 = uVar4;
        func_0x0c4349f0(uVar4,auStack_1c + *(ushort *)((int)param_4 + 6),
                        2 - (uint)*(ushort *)((int)param_4 + 6));
        goto LAB_0c326f9a;
      }
LAB_0c327010:
      *(undefined2 *)(param_4 + 1) = 0;
LAB_0c327014:
      uVar4 = 7;
      goto LAB_0c326f9c;
    }
  }
  else if (cVar1 == '\b') {
    if (*(short *)((int)param_4 + 6) != 0) goto LAB_0c327010;
    *(undefined2 *)(param_4 + 1) = 1;
    puVar5 = (undefined1 *)func_0x0c071170(1);
    *param_4 = puVar5;
    iVar6 = func_0x0c310bd4(6);
    if (iVar6 == 0) {
      *puVar5 = 0;
    }
    else {
      *puVar5 = 1;
    }
  }
  else if ((cVar1 == '\x03') && (param_3 == 0xf1)) {
    iVar6 = *(int *)(*piRam200d4eac + 0x28);
    *(undefined2 *)(param_4 + 1) = 0;
    if (iVar6 != 0) {
      iVar3 = func_0x0c434888(iVar6);
      if (iVar3 + 1U <= (uint)*(ushort *)((int)param_4 + 6)) goto LAB_0c327014;
      *(ushort *)(param_4 + 1) = (short)(iVar3 + 1U) - *(ushort *)((int)param_4 + 6);
      uVar4 = func_0x0c071170();
      *param_4 = uVar4;
      func_0x0c0669b4(uVar4,(uint)*(ushort *)((int)param_4 + 6) + iVar6);
    }
LAB_0c326f9a:
    uVar4 = 0;
    goto LAB_0c326f9c;
  }
  uVar4 = 0xfc;
LAB_0c326f9c:
  func_0x0c32a64c(param_4,param_3,uVar4);
  return;
}


