// FUN_0cb8e954 @ 0xcb8e954  (thumb)

void FUN_0cb8e954(int param_1,int param_2,uint param_3,undefined4 param_4)

{
  byte bVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  byte *pbVar6;
  undefined1 *puVar7;
  
  if ((int)((9U >> (param_3 & 0xff)) << 0x1f) < 0) {
    for (iVar5 = *(int *)(param_1 + 0x10); iVar5 != 0; iVar5 = *(int *)(iVar5 + -4)) {
      if (((param_2 != iVar5) && (((*(byte *)(param_2 + 2) ^ *(byte *)(iVar5 + 2)) & 0x80) == 0)) &&
         (*(byte *)(iVar5 + 3) != param_3)) goto LAB_0cb8ea00;
    }
  }
  uVar4 = (uint)*(byte *)(param_1 + 10);
  if ((int)((uint)*(byte *)(param_2 + 2) << 0x18) < 0) {
    puVar7 = (undefined1 *)(param_1 + 0xb);
    pbVar6 = (byte *)(param_1 + 10);
    uVar3 = (uint)*(byte *)(param_1 + 0xb);
  }
  else {
    puVar7 = (undefined1 *)(param_1 + 10);
    pbVar6 = (byte *)(param_1 + 0xb);
    uVar3 = uVar4;
    uVar4 = (uint)*(byte *)(param_1 + 0xb);
  }
  cVar2 = *(char *)(uVar4 * 4 + 0x2ce9d590 + uVar3);
  if (param_3 == uVar3) goto LAB_0cb8ea00;
  if (uVar3 == 2) {
LAB_0cb8e9bc:
    if (param_3 != 1) goto LAB_0cb8e9c0;
  }
  else {
    if (2 < uVar3) {
      if (uVar3 != 3) goto LAB_0cb8ea00;
      goto LAB_0cb8e9bc;
    }
LAB_0cb8e9c0:
    *puVar7 = (char)param_3;
    uVar4 = (uint)*pbVar6;
    uVar3 = param_3;
  }
  iVar5 = uVar4 * 4 + 0x2ce9d590;
  if (*(char *)(iVar5 + uVar3) != cVar2) {
    bVar1 = *(byte *)(param_1 + 0xc);
    if (((bVar1 & 2) != 0) && (pcRam2014f8e8 != (code *)0x0)) {
      (*pcRam2014f8e8)(param_1,param_3,iVar5,pcRam2014f8e8,param_4);
    }
    if (((bVar1 & 1) != 0) && (pcRam2014f8bc != (code *)0x0)) {
      (*pcRam2014f8bc)(param_1,param_3);
    }
  }
LAB_0cb8ea00:
  *(char *)(param_2 + 3) = (char)param_3;
  return;
}


