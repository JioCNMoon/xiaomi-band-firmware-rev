// FUN_0c40b354 @ 0xc40b354  (thumb)

void FUN_0c40b354(undefined4 param_1)

{
  char cVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  
  iVar3 = func_0x0c4c9180();
  if ((iVar3 != 0) && (iVar7 = *(int *)(iVar3 + 0x70), iVar7 != 0)) {
    cVar1 = func_0x0c4c8310(param_1);
    iVar4 = func_0x0c4c8ce8(param_1);
    iVar5 = FUN_0c98e208(iVar4,0);
    if ((*(char *)(iVar3 + 4) == '\0') &&
       ((((*(int *)(iVar7 + 4) == 0x80000 && (*(int *)(iVar7 + 8) == 0)) && (cVar1 != '\x02')) &&
        ((iVar5 != 0 && (uVar6 = *(uint *)(iVar7 + 0xc), uVar6 < *(ushort *)(iVar4 + 0xb2))))))) {
      cVar1 = *(char *)(iVar7 + 0x20);
      cVar2 = func_0x0c4c9448(iVar4,0x80000,0x1d);
      iVar3 = *(int *)(*(int *)(iVar5 + 4) + uVar6 * 4);
      if ((*(int *)(iVar4 + ((int)((uint)*(byte *)(iVar5 + 0x6e) << 0x1b) >> 0x1f) * -4 + 0x8c) <
           iVar3) && ((iVar3 != 0x7fff && (cVar1 == cVar2)))) {
        *(undefined1 *)(iVar7 + 0x20) = 0;
      }
    }
  }
  return;
}


