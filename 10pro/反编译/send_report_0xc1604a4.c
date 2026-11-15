// send_report @ 0xc1604a4  (FUN_0c3a2658)

ushort * send_report(ushort *param_1,undefined4 param_2)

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
  puVar3 = (ushort *)screen_init(8);
  if (puVar3 == (ushort *)0x0) {
    iVar4 = 0;
  }
  else {
    iVar4 = screen_init(0x24);
    if (iVar4 == 0) {
      ssh(puVar3);
      puVar3 = (ushort *)0x0;
      goto LAB_0c1604c8;
    }
    iVar8 = (uint)(byte)((byte)param_1[6] >> 3) *
            (uint)param_1[1] * (uint)param_1[3] * (*param_1 / 1000);
    *(int *)(iVar4 + 0x20) = iVar8 * 2;
    if (iVar8 != 0) {
      uVar5 = screen_init();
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
    func_0x0c130d20(1,0x2cccb74d,0x2ccd3a40,0x73,bVar1,param_2);
    uVar7 = 5;
  }
  *puVar3 = uVar7;
  bVar1 = (byte)param_1[7];
  uVar7 = (ushort)bVar1;
  if ((bVar1 != 0) && (bVar1 != 1)) {
    func_0x0c130d20(1,0x2cccb783,0x2ccd3a04,0x81,bVar1,param_2);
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
      func_0x0c130d20(1,0x2cccb7b5,0x2ccd3c9a,0x8e,cVar6,param_2);
      cVar6 = '\0';
    }
    *(char *)(iVar4 + 0xd) = cVar6;
    uVar2 = FUN_0c160468(*(undefined1 *)((int)param_1 + 0xd));
    *(undefined1 *)(iVar4 + 0xe) = uVar2;
    *(char *)(iVar4 + 0x17) = (char)param_1[2];
    uVar2 = FUN_0c160468(*(undefined1 *)((int)param_1 + 0xd));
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
    func_0x0c130d20(1,0x2cccb7eb,*(undefined4 *)(iVar4 + 4),*(undefined1 *)(iVar4 + 0xc),
                    *(undefined4 *)(iVar4 + 8));
    func_0x0c130d20(1,0x2cccb82a,*(undefined1 *)(iVar4 + 0xd),*(undefined1 *)(iVar4 + 0xe),
                    *(undefined1 *)(iVar4 + 0xf),*(undefined1 *)(iVar4 + 0x17));
    func_0x0c130d20(1,0x2cccb861,*(undefined4 *)(iVar4 + 0x18),*(undefined4 *)(iVar4 + 0x1c),
                    *(undefined4 *)(iVar4 + 0x20));
  }
  iVar4 = func_0x0c1638cc((char)*puVar3,(char)puVar3[1],*(undefined4 *)(puVar3 + 2));
  if (iVar4 == 0) {
    func_0x0c130d20(1,0x2cccb897,0x2ccd3cfd,0xd9,*puVar3,puVar3[1]);
    return puVar3;
  }
LAB_0c1604c8:
  func_0x0c130d20(1,0x2cccb8c4,0x2ccd3cfd,0xdd,*puVar3,puVar3[1]);
  func_0x0c16043e(puVar3);
  return (ushort *)0x0;
}


