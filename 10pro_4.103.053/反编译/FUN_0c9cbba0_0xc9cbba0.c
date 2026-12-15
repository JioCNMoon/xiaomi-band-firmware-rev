// FUN_0c9cbba0 @ 0xc9cbba0  (thumb)

ushort * FUN_0c9cbba0(ushort *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  undefined1 uVar2;
  ushort *puVar3;
  int iVar4;
  undefined4 uVar5;
  char cVar6;
  ushort uVar7;
  int iVar8;
  
  if (param_1 == (ushort *)0x0) {
    return (ushort *)0x0;
  }
  puVar3 = (ushort *)FUN_0ca58054(8);
  if (puVar3 == (ushort *)0x0) {
    iVar4 = 0;
  }
  else {
    iVar4 = FUN_0ca58054(0x24);
    if (iVar4 == 0) {
      FUN_0ca57f88(puVar3);
      puVar3 = (ushort *)0x0;
      goto LAB_0c9cbbc4;
    }
    iVar8 = (uint)(byte)((byte)param_1[6] >> 3) *
            (uint)param_1[1] * (uint)param_1[3] * (*param_1 / 1000);
    *(int *)(iVar4 + 0x20) = iVar8 * 2;
    if (iVar8 != 0) {
      uVar5 = FUN_0ca58054();
      *(undefined4 *)(iVar4 + 0x1c) = uVar5;
    }
  }
  *(int *)(puVar3 + 2) = iVar4;
  bVar1 = *(byte *)((int)param_1 + 0xd);
  uVar7 = (ushort)bVar1;
  switch(bVar1) {
  case 0:
  case 1:
  case 2:
  case 3:
    break;
  default:
    FUN_0ca4ef40(1,0,0x2ce13cd1,0x2ce1cfea,0x73,bVar1,param_3,param_4);
    uVar7 = 5;
  }
  *puVar3 = uVar7;
  bVar1 = (byte)param_1[7];
  uVar7 = (ushort)bVar1;
  if ((bVar1 != 0) && (bVar1 != 1)) {
    FUN_0ca4ef40(1,0,0x2ce13d07,0x2ce1cfae,0x81,bVar1,param_3,param_4);
    uVar7 = 2;
  }
  iVar4 = *(int *)(puVar3 + 2);
  puVar3[1] = uVar7;
  if (iVar4 != 0) {
    *(uint *)(iVar4 + 4) = (uint)*param_1;
    *(char *)(iVar4 + 0xc) = (char)param_1[3];
    *(uint *)(iVar4 + 8) = *(uint *)(param_1 + 4) & 0x1ffff;
    cVar6 = (char)param_1[6];
    if (cVar6 != '\x10') {
      FUN_0ca4ef40(1,0,0x2ce13d39,0x2ce1d240,0x8e,cVar6,param_3,param_4);
      cVar6 = '\0';
    }
    *(char *)(iVar4 + 0xd) = cVar6;
    uVar2 = FUN_0c9cbb60(*(undefined1 *)((int)param_1 + 0xd));
    *(undefined1 *)(iVar4 + 0xe) = uVar2;
    *(char *)(iVar4 + 0x17) = (char)param_1[2];
    uVar2 = FUN_0c9cbb60(*(undefined1 *)((int)param_1 + 0xd));
    *(undefined1 *)(iVar4 + 0xe) = uVar2;
    if (*(char *)((int)param_1 + 0xd) == '\0') {
      if ((char)param_1[7] == '\0') {
        uVar2 = 10;
      }
      else {
        uVar2 = (char)param_1[7] == '\x01';
      }
    }
    else {
      uVar2 = 0;
    }
    *(undefined1 *)(iVar4 + 0xf) = uVar2;
    *(undefined4 *)(iVar4 + 0x18) = *(undefined4 *)(param_1 + 8);
    FUN_0ca4ef40(1,0,0x2ce13d6f,*(undefined4 *)(iVar4 + 4),*(undefined1 *)(iVar4 + 0xc),
                 *(undefined4 *)(iVar4 + 8));
    FUN_0ca4ef40(1,0,0x2ce13dae,*(undefined1 *)(iVar4 + 0xd),*(undefined1 *)(iVar4 + 0xe),
                 *(undefined1 *)(iVar4 + 0xf),*(undefined1 *)(iVar4 + 0x17));
    FUN_0ca4ef40(1,0,0x2ce13de5,*(undefined4 *)(iVar4 + 0x18),*(undefined4 *)(iVar4 + 0x1c),
                 *(undefined4 *)(iVar4 + 0x20));
  }
  iVar4 = FUN_0c9cf5b0((char)*puVar3,(char)puVar3[1],*(undefined4 *)(puVar3 + 2));
  if (iVar4 == 0) {
    FUN_0ca4ef40(1,0,0x2ce13e1b,0x2ce1d2a3,0xd9,*puVar3,puVar3[1]);
    return puVar3;
  }
LAB_0c9cbbc4:
  FUN_0ca4ef40(1,0,0x2ce13e48,0x2ce1d2a3,0xdd,*puVar3,puVar3[1],param_4);
  FUN_0c9cbb38(puVar3);
  return (ushort *)0x0;
}


