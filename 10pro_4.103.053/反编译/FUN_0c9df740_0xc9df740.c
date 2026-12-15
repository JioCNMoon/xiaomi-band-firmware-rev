// FUN_0c9df740 @ 0xc9df740  (thumb)

void FUN_0c9df740(int param_1,undefined1 *param_2)

{
  undefined1 uVar1;
  undefined1 uVar2;
  byte bVar3;
  char cVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  undefined4 uVar10;
  
  if (cRam201284ae == '\0') {
    cRam201284ae = '\x01';
    uRam201284e8 = 0xff;
    uRam201284e4 = 0xff;
    uRam201284e9 = 0xff;
    uRam201284e5 = 0xff;
    uRam201284ea = 0xff;
    uRam201284e6 = 0xff;
    uRam201284eb = 0xff;
    uRam201284e7 = 0xff;
  }
  iVar5 = FUN_0c9df6e8(param_1);
  if (iVar5 != 0) {
    FUN_0c9df5f8(param_1);
  }
  if (param_2 == (undefined1 *)0x0) {
    param_2 = (undefined1 *)0x2ce24850;
  }
  uVar1 = *(undefined1 *)(param_1 * 0xc + 0x2ce24865);
  *(undefined1 *)(param_1 + 0x201284aa) = 1;
  func_0x0cbbb4c8(uVar1);
  uVar2 = *(undefined1 *)(param_1 * 0xc + 0x2ce24866);
  func_0x0cbbb4c8(uVar2);
  func_0x0cbbb138(uVar1);
  func_0x0cbbb138(uVar2);
  switch(*param_2) {
  case 0:
    uVar8 = 0x910;
    break;
  case 1:
    uVar8 = 0x912;
    break;
  case 2:
    uVar8 = 0x916;
    break;
  case 3:
    uVar8 = 0x992;
    break;
  case 4:
    uVar8 = 0x996;
    break;
  default:
    func_0x0cbbadf0(0,0x2ce18d32);
    FUN_0ca3dfe4(0x2ce24840,0x148,0x2ce146ec);
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  if (param_2[1] == '\x01') {
    uVar8 = uVar8 | 8;
  }
  else if (param_2[1] != '\0') {
    func_0x0cbbadf0(0,0x2ce18d4b);
    FUN_0ca3dfe4(0x2ce24840,0x14f,0x2ce146ec);
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  switch(param_2[2]) {
  case 0:
    break;
  case 1:
    uVar8 = uVar8 | 0x20;
    break;
  case 2:
    uVar8 = uVar8 | 0x40;
    break;
  case 3:
    uVar8 = uVar8 | 0x60;
    break;
  default:
    func_0x0cbbadf0(0,0x2ce18d67);
    FUN_0ca3dfe4(0x2ce24840,0x160,0x2ce146ec);
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  switch(param_2[3]) {
  case 0:
    uVar10 = 0x301;
    break;
  case 1:
    uVar10 = 0x4301;
    break;
  case 2:
    uVar10 = 0x8301;
    break;
  case 3:
    uVar10 = 0xc301;
    break;
  default:
    func_0x0cbbadf0(0,0x2ce18d13);
    FUN_0ca3dfe4(0x2ce24840,0x174,0x2ce146ec);
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  uVar6 = (uint)(byte)param_2[0xc];
  uVar9 = uVar6 & 1;
  if ((param_2[0xc] & 1) != 0) {
    uVar9 = 1;
    uVar8 = uVar8 | 0x8000;
  }
  if ((int)(uVar6 << 0x1e) < 0) {
    uVar9 = uVar9 | 2;
  }
  iVar5 = *(int *)(param_1 * 0xc + 0x2ce24860);
  if ((int)(uVar6 << 0x1d) < 0) {
    uVar9 = uVar9 | 4;
  }
  *(uint *)(iVar5 + 0x30) = *(uint *)(iVar5 + 0x30) & 0xfffffffe;
  *(uint *)(iVar5 + 0x2c) = *(uint *)(iVar5 + 0x2c) & 0xffffffef;
  do {
  } while ((*(uint *)(iVar5 + 0x18) & 8) != 0);
  *(undefined4 *)(iVar5 + 4) = 1;
  *(undefined4 *)(iVar5 + 0x38) = 0;
  *(undefined4 *)(iVar5 + 0x44) = 0xffffffff;
  FUN_0c9df064(param_1,*(undefined4 *)(param_2 + 8));
  *(undefined4 *)(iVar5 + 0x54) = 3;
  *(uint *)(iVar5 + 0x2c) = uVar8;
  *(uint *)(iVar5 + 0x48) = uVar9;
  *(uint *)(iVar5 + 0x34) = ((byte)param_2[4] & 7) << 3 | (byte)param_2[5] & 7;
  cVar4 = *(char *)(param_1 * 0xc + 0x2ce24864);
  *(undefined4 *)(iVar5 + 0x30) = uVar10;
  if (cVar4 != 'N') {
    iVar5 = func_0x0cbbb140();
    if (iVar5 == 1) {
      *(undefined4 *)(iRame000ed08 + (cVar4 + 0x10) * 4) = 0xc9df001;
      DataSynchronizationBarrier(0xf);
    }
    else {
      FUN_0c9cba24((int)cVar4,&UNK_0c9cba09,0xc9df001);
    }
    uVar9 = (uint)(byte)(*(char *)(param_1 * 0xc + 0x2ce24864) + 0x10);
    uVar8 = uVar9 - 0x10;
    if ((int)(uVar8 * 0x1000000) < 0) {
      *(undefined1 *)((uVar9 & 0xf) + 0xe000ed14) = 0xa0;
    }
    else {
      *(undefined1 *)((uVar8 & 0xff) + 0xe000e400) = 0xa0;
    }
    bVar3 = *(byte *)(param_1 * 0xc + 0x2ce24864);
    if (-1 < *(char *)(param_1 * 0xc + 0x2ce24864)) {
      iVar7 = (uint)(bVar3 >> 5) * 4;
      iVar5 = 1 << (bVar3 & 0x1f);
      *(int *)(iVar7 + -0x1fff1d80) = iVar5;
      *(int *)(iVar7 + -0x1fff1f00) = iVar5;
    }
  }
  return;
}


