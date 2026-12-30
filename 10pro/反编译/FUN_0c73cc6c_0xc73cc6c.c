// FUN_0c73cc6c @ 0xc73cc6c  (thumb)

void FUN_0c73cc6c(int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  ushort uVar3;
  ushort uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined2 *puVar7;
  
  iVar6 = param_1[1];
  *(ushort *)(iVar6 + 0x50) = *(ushort *)(iVar6 + 0x50) & 0xffbf;
  uVar4 = *(ushort *)(iVar6 + 0x24);
  if (((*(short *)(iVar6 + 0x24) < 0) &&
      (puVar7 = *(undefined2 **)(iVar6 + 0x1c), puVar7 != (undefined2 *)0x0)) &&
     (iVar1 = *param_1, iVar1 != 0)) {
    puVar2 = (undefined4 *)ctrl_data_init(0x16);
    uVar5 = *(undefined4 *)(iVar1 + 0x78);
    *puVar2 = *(undefined4 *)(iVar1 + 0x74);
    puVar2[1] = uVar5;
    FUN_0c735c58(param_1[1],puVar2 + 2);
    *(short *)(puVar2 + 4) = (short)param_1[2];
    *(undefined1 *)(puVar2 + 5) = *(undefined1 *)(puVar7 + 2);
    *(undefined2 *)((int)puVar2 + 0x12) = *puVar7;
    FUN_0c736ae4(iVar1,0,puVar2,0x16,0x72);
    uVar4 = *(ushort *)(iVar6 + 0x24);
  }
  if ((uVar4 & 0x1400) == 0x1000) {
    uVar3 = 0x2618;
  }
  else {
    uVar3 = 0x3618;
  }
  *(ushort *)(iVar6 + 0x24) = uVar4 & uVar3;
  do {
    iVar1 = FUN_0c72acd0(iVar6 + 0x1c);
    if (iVar1 == 0) {
      return;
    }
    while (*(code **)(iVar1 + 8) != (code *)0x0) {
      (**(code **)(iVar1 + 8))(iVar1,0x12);
      iVar1 = FUN_0c72acd0(iVar6 + 0x1c);
      if (iVar1 == 0) {
        return;
      }
    }
    status_init(iVar1 + -8);
  } while( true );
}


