//  @ 0xc31c6d6  (thumb)

void FUN_0c31c6d6(int *param_1)

{
  byte bVar1;
  char cVar2;
  uint uVar3;
  undefined1 *puVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  longlong lVar9;
  undefined4 uVar10;
  uint uStack_1c;
  
  if ((char)param_1[0x1e] != '\x05') {
    if ((char)param_1[0x1e] != '\b') {
      return;
    }
    if ((int)((uint)*(ushort *)((int)param_1 + 0x72) << 0x1d) < 0) {
      return;
    }
    func_0x0c3192f0(*param_1,param_1,*(undefined2 *)((int)param_1 + 0x36));
    return;
  }
  iVar8 = *param_1;
  uVar5 = (uint)*(byte *)((int)param_1 + 0x7a);
  bVar1 = *(byte *)(iVar8 + 0x2b);
  uVar6 = bVar1 & 1;
  if (uVar5 != 0) {
    uVar3 = uVar6;
    if ((bVar1 & 1) == 0) {
      do {
        uVar5 = uVar3;
        uVar6 = func_0x0c31984c(uVar6);
        uVar3 = uVar5 + 1;
      } while (uVar6 != 0);
      uVar10 = 1;
    }
    else {
      lVar9 = (ulonglong)uVar5 << 0x20;
      uVar6 = 0;
      do {
        uVar5 = uVar6;
        lVar9 = func_0x0c31984c((int)lVar9,(int)((ulonglong)lVar9 >> 0x20),uVar5);
        uVar6 = uVar5 + 1;
      } while ((int)lVar9 != 0);
      uVar10 = 5;
    }
    puVar4 = (undefined1 *)func_0x0c31911c(&uStack_1c,0x17,0,((uVar5 & 0xff) + 4) * 2,uVar10);
    iVar7 = 0;
    puVar4[1] = (char)((ushort)(short)param_1[0x1c] >> 8);
    *puVar4 = (char)(short)param_1[0x1c];
    puVar4[3] = (char)((ushort)(short)param_1[0xd] >> 8);
    puVar4[2] = (char)(short)param_1[0xd];
    puVar4[5] = (char)((ushort)*(undefined2 *)((int)param_1 + 0x3e) >> 8);
    puVar4[4] = (char)*(undefined2 *)((int)param_1 + 0x3e);
    puVar4[7] = (char)((ushort)(short)param_1[0xf] >> 8);
    puVar4[6] = (char)(short)param_1[0xf];
    uVar6 = 0;
    while( true ) {
      iVar7 = func_0x0c31984c(iVar7,*(undefined1 *)((int)param_1 + 0x7a));
      if (iVar7 == 0) break;
      puVar4[(uVar6 & 0xff) * 2 + 9] = (char)((ushort)*(undefined2 *)(iVar7 + 0x74) >> 8);
      puVar4[(uVar6 & 0xff) * 2 + 8] = (char)*(undefined2 *)(iVar7 + 0x74);
      uVar6 = uVar6 + 1;
    }
    func_0x0c3180b8(iVar8,(short)param_1[0x1d],puVar4 + -3);
    func_0x0c426e28(uStack_1c,*(undefined2 *)(iVar8 + 0x26),(short)param_1[0x1d]);
    uVar10 = 7;
    iVar8 = 0;
    while (iVar8 = func_0x0c31984c(iVar8,*(undefined1 *)((int)param_1 + 0x7a)), iVar8 != 0) {
      *(char *)(iVar8 + 0x78) = (char)uVar10;
    }
    return;
  }
  uStack_1c = uVar5;
  if ((bVar1 & 1) == 0) {
    cVar2 = *(char *)((int)param_1 + 0x21);
    if ((cVar2 != '\0') && ((int)((uint)*(byte *)(param_1 + 8) << 0x1f) < 0)) {
      if (cVar2 == '\x03') {
        bVar1 = *(byte *)(iVar8 + 0x19) & 8;
      }
      else {
        if (cVar2 != '\x04') goto LAB_0c31c7bc;
        bVar1 = *(byte *)(iVar8 + 0x19) & 0x10;
      }
      if (bVar1 == 0) {
LAB_0c31c7bc:
        FUN_0c31bea4(param_1,0x40f);
        return;
      }
    }
    puVar4 = (undefined1 *)func_0x0c31911c(&uStack_1c,2,0,4,1);
  }
  else {
    puVar4 = (undefined1 *)func_0x0c31911c(&uStack_1c,0x14,0,10,5);
    puVar4[5] = (char)((ushort)(short)param_1[0xd] >> 8);
    puVar4[4] = (char)(short)param_1[0xd];
    puVar4[7] = (char)((ushort)*(undefined2 *)((int)param_1 + 0x3e) >> 8);
    puVar4[6] = (char)*(undefined2 *)((int)param_1 + 0x3e);
    puVar4[9] = (char)((ushort)(short)param_1[0xf] >> 8);
    puVar4[8] = (char)(short)param_1[0xf];
  }
  puVar4[1] = (char)((ushort)(short)param_1[0x1c] >> 8);
  *puVar4 = (char)(short)param_1[0x1c];
  puVar4[3] = (char)((ushort)(short)param_1[0x1d] >> 8);
  puVar4[2] = (char)(short)param_1[0x1d];
  func_0x0c3180b8(iVar8,(short)param_1[0x1d],puVar4 + -3);
  func_0x0c426e28(uStack_1c,*(undefined2 *)(iVar8 + 0x26),(short)param_1[0x1d]);
  *(undefined1 *)(param_1 + 0x1e) = 7;
  return;
}


