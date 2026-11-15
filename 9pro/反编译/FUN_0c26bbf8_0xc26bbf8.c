//  @ 0xc26bbf8  (thumb)

/* WARNING: Instruction at (ram,0x0c2ebd0c) overlaps instruction at (ram,0x0c2ebd0a)
    */

undefined4 FUN_0c26bbf8(undefined1 *param_1,uint *param_2)

{
  uint *puVar1;
  byte bVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  uint *puVar8;
  uint *puVar9;
  uint *puVar10;
  undefined1 *puVar11;
  uint *puVar12;
  undefined4 in_lr;
  uint uStack_68;
  uint *puStack_64;
  int iStack_60;
  undefined1 *puStack_5c;
  uint *puStack_58;
  undefined1 *puStack_54;
  undefined1 auStack_50 [48];
  
  puVar9 = (uint *)auStack_50;
  puVar12 = (uint *)auStack_50;
  if (param_2 == (uint *)0x0) {
    uVar4 = 0x2c6b90f9;
LAB_0c26bc0a:
    uVar3 = 0x2c6b511a;
LAB_0c26bc30:
    func_0x0c06b0e8(3,uVar3,0x2c6bf31a,uVar4);
    return 0xffffffff;
  }
  puVar8 = (uint *)param_2[3];
  puVar1 = (uint *)*puVar8;
  if (((uint)puVar1 & 0xffff) - 1 < 3) {
    return 0xfffffffe;
  }
  if (0x60 < ((uint)puVar1 & 0xffff)) {
    if (param_2[2] != 0) {
      return 0;
    }
    uVar4 = 0x2c6b8c3c;
    goto LAB_0c26bc0a;
  }
  if ((short)*param_2 != 0x60) {
    uVar4 = 0x2c6b8f4c;
    uVar3 = 0x2c6b7c32;
    goto LAB_0c26bc30;
  }
  iVar7 = *(int *)(param_2[2] + 0x10);
  if (iVar7 == 0) {
    func_0x0c06b0e8(3,0x2c6ad16a,0x2c6bf31a,0x2c6b8d3b);
LAB_0c26bc3a:
    return 0;
  }
  iVar5 = puVar8[1] - 2;
  puVar10 = (uint *)auStack_50;
  puVar11 = auStack_50;
  switch(iVar5) {
  case 0:
    puVar12 = (uint *)(auStack_50 + (int)puVar8);
    goto code_r0x0c2ebd10;
  case 1:
  case 2:
  case 5:
  case 6:
  case 7:
  case 0xc:
  case 0x12:
  case 0x14:
  case 0x15:
  case 0x16:
    uVar4 = func_0x0c06b0e8(puVar1,0x2c6eae05,0x2c68b4f3);
    return uVar4;
  case 3:
  case 4:
    uVar4 = func_0x0c2ebb4c();
    return uVar4;
  case 8:
    break;
  case 9:
    goto code_r0x0c2ebcf0;
  case 10:
    goto code_r0x0c2ebcec;
  case 0xb:
    goto code_r0x0c2ebcf4;
  case 0xd:
  case 0xe:
  case 0xf:
  case 0x10:
  case 0x11:
  case 0x13:
    goto code_r0x0c2ebdbc;
  case 0x17:
    goto code_r0x0c2ebd16;
  default:
    goto LAB_0c26bc3a;
  }
  *param_2 = (uint)puVar1;
  param_2[1] = (uint)param_2;
  puVar9 = &uStack_68;
  uStack_68 = (uint)puVar1;
  puStack_64 = param_2;
  iStack_60 = iVar7;
  puStack_5c = param_1;
  puStack_58 = puVar8;
  puStack_54 = auStack_50;
code_r0x0c2ebcec:
  puVar10 = puVar9;
code_r0x0c2ebcf0:
  param_1 = (undefined1 *)((int)puVar10 + 0x380);
  puVar11 = (undefined1 *)puVar10;
code_r0x0c2ebcf4:
  *(undefined4 *)(puVar11 + -4) = in_lr;
  *(undefined1 **)(puVar11 + -8) = auStack_50;
  *(undefined1 **)(puVar11 + -0xc) = puVar11 + 0x14;
  *(undefined1 **)(puVar11 + -0x10) = param_1;
  *(int *)(puVar11 + -0x14) = iVar7;
  puVar12 = (uint *)(puVar11 + -0x20);
  puVar8 = puVar1;
  if (puVar1 == (uint *)0x0) {
    uVar4 = 3;
    uVar3 = 0x2c6c1805;
  }
  else {
code_r0x0c2ebd10:
    iVar7 = puVar1[3];
    iVar5 = 0x2c6ec269;
    puVar1 = (uint *)0x6;
code_r0x0c2ebd16:
    *puVar12 = iVar7;
    func_0x0c06b0e8(puVar1,0x2c6eae46,0x2c68b4f3,iVar5);
    iVar5 = iVar7;
    if (((iVar7 != 2) && (iVar7 != 3)) && (iVar7 != 1)) {
      iVar5 = (uint)(iVar7 == 4) * 4;
    }
    *puVar12 = (byte)puVar8[2] & 0x7f;
    uVar4 = func_0x0c06b0e8(6,0x2c6eae46,0x2c68b4f3,0x2c6ec269);
    bVar2 = (byte)puVar8[2] & 0x7f;
    if (bVar2 == 1) {
      if (iVar7 == 2) {
        puVar6 = (undefined4 *)0x200d16e0;
      }
      else if (iVar7 == 3) {
        puVar6 = (undefined4 *)0x200d16e4;
      }
      else if (iVar7 == 1) {
        puVar6 = (undefined4 *)0x200d16ec;
      }
      else {
        if (iVar7 != 4) {
          return uVar4;
        }
        puVar6 = (undefined4 *)0x200d16e8;
      }
      uVar4 = func_0x0c1bbaba(*puVar6,1);
      return uVar4;
    }
    if (bVar2 == 8) {
      func_0x0c2e91e8(2);
      uVar4 = func_0x0c2ebb4c(iVar5);
      if (iVar7 == 2) {
        param_2 = (uint *)0x1;
        puVar6 = (undefined4 *)0x200d16e0;
      }
      else if (iVar7 == 3) {
        param_2 = (uint *)0x1;
        puVar6 = (undefined4 *)0x200d16e4;
      }
      else if (iVar7 == 1) {
        puVar6 = (undefined4 *)0x200d16ec;
        param_2 = (uint *)0x1;
      }
      else {
        if (iVar7 != 4) {
          return uVar4;
        }
        param_2 = (uint *)0x1;
code_r0x0c2ebdbc:
        puVar6 = (undefined4 *)0x200d16e8;
      }
      uVar4 = func_0x0c1bba44(*puVar6,param_2);
      return uVar4;
    }
    uVar4 = 4;
    uVar3 = 0x2c6eae05;
  }
  uVar4 = func_0x0c06b0e8(uVar4,uVar3,0x2c68b4f3,0x2c6ec269);
  return uVar4;
}


