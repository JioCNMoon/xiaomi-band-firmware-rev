// FUN_0c32a884 @ 0xc32a884  (thumb)

void FUN_0c32a884(int param_1,int param_2,int param_3,uint param_4,undefined2 param_5)

{
  byte bVar1;
  int iVar2;
  undefined2 uVar3;
  char cVar4;
  uint uVar5;
  undefined4 *puVar6;
  longlong lVar7;
  undefined2 uStack_38;
  uint uStack_34;
  
  uStack_38 = param_5;
  if (param_3 == 200) {
    if ((int)((uint)*(byte *)(param_2 + 8) << 0x1e) < 0) {
      return;
    }
    *(byte *)(param_2 + 8) = *(byte *)(param_2 + 8) | 2;
  }
  cVar4 = '\0';
  lVar7 = (ulonglong)*(ushort *)(param_1 + 0x28) << 0x20;
  while( true ) {
    lVar7 = FUN_0c32a860((int)lVar7,(int)((ulonglong)lVar7 >> 0x20));
    if ((int)lVar7 == 0) break;
    if (*(char *)((int)lVar7 + 9) == '\x03') {
      cVar4 = cVar4 + '\x01';
    }
  }
  uStack_34 = param_4;
  if ((*(ushort **)(param_1 + 8) != (ushort *)0x0) && (param_4 == 0)) {
    uStack_34 = (uint)**(ushort **)(param_1 + 8);
    uStack_38 = **(undefined2 **)(param_1 + 0xc);
  }
  if (cVar4 != '\0') {
    bVar1 = *(byte *)(param_1 + 0x2f);
    if (-1 < (int)((uint)bVar1 << 0x1e)) {
      uVar5 = bVar1 & 8;
      if ((bVar1 & 8) != 0) {
        uVar5 = 0x80;
        *(byte *)(param_1 + 0x2f) = bVar1 | 2;
      }
      goto LAB_0c32a8ee;
    }
  }
  uVar5 = 0;
LAB_0c32a8ee:
  for (puVar6 = *(undefined4 **)(*piRam200d513c + 0x18); puVar6 != (undefined4 *)0x0;
      puVar6 = (undefined4 *)puVar6[-1]) {
    if (*(char *)(puVar6 + 1) == '\0') {
      iVar2 = FUN_0c071170(0x12);
      func_0x0c4349c0(iVar2,0,0x12);
      func_0x0c4349f0(iVar2,param_1 + 0x20,8);
      if (param_2 == 0) {
        uVar3 = 0;
      }
      else {
        *(undefined1 *)(iVar2 + 0xe) = *(undefined1 *)(param_2 + 10);
        *(undefined2 *)(iVar2 + 8) = *(undefined2 *)(param_2 + 4);
        uVar3 = *(undefined2 *)(param_2 + 2);
        uVar5 = uVar5 | *(byte *)(param_2 + 8);
      }
      *(char *)(iVar2 + 0xf) = cVar4;
      *(short *)(iVar2 + 10) = (short)uStack_34;
      *(char *)(iVar2 + 0x10) = (char)uVar5;
      *(undefined2 *)(iVar2 + 0xc) = uStack_38;
      (*(code *)*puVar6)(*(undefined2 *)(param_1 + 0x28),uVar3,param_3);
    }
  }
  return;
}


