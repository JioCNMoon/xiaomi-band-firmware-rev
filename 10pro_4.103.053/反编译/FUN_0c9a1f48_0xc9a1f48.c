// FUN_0c9a1f48 @ 0xc9a1f48  (thumb)

void FUN_0c9a1f48(int param_1)

{
  ushort uVar1;
  char cVar2;
  char cVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  char cVar9;
  char cVar10;
  undefined4 uVar11;
  undefined1 auStack_130 [2];
  ushort uStack_12e;
  char cStack_12c;
  char cStack_12b;
  
  uVar11 = *(undefined4 *)(param_1 + 0x1c);
  iVar7 = param_1 + 10;
  if (bRam2011ef0a == 0) {
LAB_0c9a1f64:
    if (cRam2011ef1b != '\0') {
      uVar4 = func_0x0cbbb1f8(iVar7);
      iVar5 = FUN_0ca4eea8(iVar7,0x2011ef1b,uVar4);
      if (iVar5 == 0) {
        uVar6 = 1;
        goto LAB_0c9a1fee;
      }
    }
    if (cRam2011ef2c != '\0') {
      uVar4 = func_0x0cbbb1f8(iVar7);
      iVar5 = FUN_0ca4eea8(iVar7,0x2011ef2c,uVar4);
      if (iVar5 == 0) {
        uVar6 = 2;
        goto LAB_0c9a1fee;
      }
    }
    if (cRam2011ef3d != '\0') {
      uVar4 = func_0x0cbbb1f8(iVar7);
      iVar5 = FUN_0ca4eea8(iVar7,0x2011ef3d,uVar4);
      if (iVar5 == 0) {
        uVar6 = 3;
        goto LAB_0c9a1fee;
      }
    }
    if (cRam2011ef4e != '\0') {
      uVar4 = func_0x0cbbb1f8(iVar7);
      iVar5 = FUN_0ca4eea8(iVar7,0x2011ef4e,uVar4);
      uVar6 = 4;
      if (iVar5 == 0) goto LAB_0c9a1fee;
    }
    uVar6 = (uint)bRam2011ef0a;
    if (uVar6 != 0) {
      if (cRam2011ef1b == '\0') {
        uVar6 = 1;
      }
      else if (cRam2011ef2c == '\0') {
        uVar6 = 2;
      }
      else if (cRam2011ef3d == '\0') {
        uVar6 = 3;
      }
      else {
        uVar6 = 4;
        if (cRam2011ef4e != '\0') {
          auStack_130[0] = 3;
          (**(code **)(param_1 + 0x1c))(0,auStack_130);
          return;
        }
      }
    }
    cVar9 = '\0';
    cVar10 = '\0';
    FUN_0ca4ecfc(uVar6 * 0x11 + 0x2011ef0a,iVar7,0x11);
    uStack_12e = (ushort)uVar6 | 0x800;
    goto LAB_0c9a204a;
  }
  uVar4 = func_0x0cbbb1f8(iVar7);
  uVar6 = FUN_0ca4eea8(iVar7,0x2011ef0a,uVar4);
  if (uVar6 != 0) goto LAB_0c9a1f64;
LAB_0c9a1fee:
  uVar8 = uVar6 & 0xffff | 0x800;
  uVar1 = (ushort)uVar8;
  uRam2011ebda = uVar1;
  if (uRam2011ef62 == uVar8) {
    cVar9 = FUN_0c9a4fbc(0x2011ef60);
    cVar10 = '\x01';
    cVar2 = '\x01';
    if (uRam2011ebda != uRam2011ef6a) goto LAB_0c9a2018;
LAB_0c9a214a:
    cVar3 = FUN_0c9a4fbc(0x2011ef68);
    cVar10 = cVar2 + '\x01';
    cVar9 = cVar3 + cVar9;
    if (uRam2011ebda == uRam2011ef72) {
LAB_0c9a216c:
      cVar2 = FUN_0c9a4fbc(0x2011ef70);
      cVar10 = cVar10 + '\x01';
      cVar9 = cVar2 + cVar9;
    }
  }
  else {
    cVar9 = '\0';
    cVar2 = '\0';
    cVar10 = cVar2;
    if (uVar8 == uRam2011ef6a) goto LAB_0c9a214a;
LAB_0c9a2018:
    if (uRam2011ebda == uRam2011ef72) goto LAB_0c9a216c;
  }
  if (uRam2011ebda == uRam2011ef7a) {
    cVar2 = FUN_0c9a4fbc(0x2011ef78);
    cVar10 = cVar10 + '\x01';
    cVar9 = cVar2 + cVar9;
  }
  uStack_12e = uVar1;
  if (uRam2011ebda == uRam2011ef82) {
    cVar2 = FUN_0c9a4fbc(0x2011ef80);
    cVar10 = cVar10 + '\x01';
    cVar9 = cVar2 + cVar9;
    if (uRam2011ef8a != uRam2011ebda) goto LAB_0c9a204a;
  }
  else if (uRam2011ef8a != uRam2011ebda) goto LAB_0c9a204a;
  cVar2 = FUN_0c9a4fbc(0x2011ef88);
  cVar10 = cVar10 + '\x01';
  cVar9 = cVar2 + cVar9;
LAB_0c9a204a:
  *(undefined4 *)(uVar6 * 4 + 0x2011eed8) = uVar11;
  *(undefined1 *)(uVar6 + 0x2011ef90) = *(undefined1 *)(param_1 + 0x20);
  auStack_130[0] = 0;
  cStack_12c = cVar9;
  cStack_12b = cVar10;
  (**(code **)(param_1 + 0x1c))(0,auStack_130);
  return;
}


