// FUN_0c73b3b4 @ 0xc73b3b4  (thumb)

void FUN_0c73b3b4(int *param_1)

{
  undefined1 uVar1;
  undefined2 uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  
  iVar6 = *param_1;
  iVar7 = param_1[1];
  piVar5 = *(int **)(*piRam2013bdb4 + 0x10);
  if (iVar6 != 0) {
    for (; piVar5 != (int *)0x0; piVar5 = (int *)piVar5[-2]) {
      if (((iVar6 == *piVar5) && ((char)piVar5[3] == '\x01')) &&
         (*(char *)((int)piVar5 + 0x29) == 'A')) {
        *(undefined1 *)((int)param_1 + 0x29) = 7;
        FUN_0c72a0f0(0x2cc2d79c);
        return;
      }
    }
  }
  *(undefined1 *)((int)param_1 + 0x29) = 0x41;
  puVar3 = (undefined4 *)ctrl_data_init(0xe);
  *puVar3 = *(undefined4 *)(iVar7 + 0x38);
  *(undefined2 *)(puVar3 + 1) = *(undefined2 *)(iVar7 + 0x3c);
  uVar1 = *(undefined1 *)(iVar7 + 0x4f);
  *(undefined1 *)((int)puVar3 + 9) = 0;
  *(undefined1 *)(puVar3 + 2) = uVar1;
  *(undefined2 *)((int)puVar3 + 10) = *(undefined2 *)(iVar7 + 0x4c);
  uVar2 = FUN_0c736c04(iVar6,1);
  *(undefined2 *)((int)puVar3 + 6) = uVar2;
  *(byte *)(puVar3 + 3) = (byte)(((uint)*(byte *)(iVar6 + 0xf1) << 0x1a) >> 0x1f);
  uVar4 = FUN_0c72db64(puVar3,param_1,0x81104405);
  FUN_0c72dba8(iVar6,uVar4);
  return;
}


