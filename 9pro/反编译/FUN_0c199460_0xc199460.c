//  @ 0xc199460  (thumb)

void FUN_0c199460(int param_1,int param_2)

{
  char cVar1;
  char cVar2;
  int iVar3;
  bool bVar4;
  float fVar5;
  uint uVar6;
  float fVar7;
  int iVar8;
  undefined1 uStack_1c;
  
  uRam200be600 = 0;
  if (*(char *)(param_1 + 0x2d) != *(char *)(param_2 + 0x24)) {
    func_0x0c06b0e8(6,0x2c674f63,0x2c674d55,*(char *)(param_1 + 0x2d),*(char *)(param_2 + 0x24));
    uVar6 = (uint)(0.0 < *(float *)(param_2 + 0x58)) * (int)*(float *)(param_2 + 0x58);
    uStack_1c = (undefined1)uVar6;
    *(undefined1 *)(*(int *)(param_1 + 4) + 0x4b0) = uStack_1c;
    uRam200be600 = uStack_1c;
    if ((uint)*(byte *)(*(int *)(param_1 + 0xc) + 0xc4) < (uVar6 & 0xff)) {
      *(undefined1 *)(*(int *)(param_1 + 0xc) + 0xc4) = uStack_1c;
      **(undefined1 **)(param_1 + 0x10) = *(undefined1 *)(*(int *)(param_1 + 0xc) + 0xc4);
    }
  }
  cVar1 = *(char *)(param_1 + 0x24);
  *(undefined1 *)(param_1 + 0x2d) = *(undefined1 *)(param_2 + 0x24);
  cVar2 = *(char *)(param_2 + 0x48);
  if (cVar1 != cVar2) {
    func_0x0c486028(*(undefined4 *)(param_2 + 0x14));
    func_0x0c06b0e8(6,0x2c674f7d,0x2c674d55,cVar1,cVar2);
  }
  uVar6 = (uint)*(byte *)(param_2 + 0x48);
  *(byte *)(param_1 + 0x24) = *(byte *)(param_2 + 0x48);
  fVar7 = *(float *)(param_2 + 0x1c);
  iVar3 = (uint)(fVar7 < 8850.0) << 0x1f;
  if (iVar3 < 0) {
    uVar6 = *(uint *)(param_1 + 8);
  }
  if (-1 < iVar3) {
    uVar6 = *(uint *)(param_1 + 0x10);
  }
  if (iVar3 < 0) {
    *(float *)(uVar6 + 0x14) = fVar7;
  }
  if (-1 < iVar3) {
    *(float *)(uVar6 + 0x28) = fVar7;
  }
  *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(param_2 + 0x10);
  *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(param_2 + 0x14);
  *(undefined4 *)(*(int *)(param_1 + 0x10) + 0x44) = *(undefined4 *)(param_2 + 0x18);
  *(undefined4 *)(*(int *)(param_1 + 0x10) + 0x7c) = *(undefined4 *)(param_2 + 0xc);
  *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x44) = 0;
  *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x48) = *(undefined4 *)(param_2 + 0x20);
  cVar1 = *(char *)(param_1 + 0x24);
  if (*(char *)(param_1 + 0x2c) != *(char *)(param_1 + 0x2d)) {
    func_0x0c06b0e8(6,0x2c674f91,0x2c674d55);
    *(undefined4 *)(*(int *)(param_1 + 0x10) + 0x58) = 0;
    *(undefined4 *)(*(int *)(param_1 + 0x10) + 0x5c) = 0;
    *(undefined4 *)(*(int *)(param_1 + 0x10) + 100) = 0;
    *(undefined4 *)(*(int *)(param_1 + 0x10) + 0x68) = 0;
    *(undefined4 *)(*(int *)(param_1 + 0x10) + 0x8c) = 0;
  }
  *(uint *)(*(int *)(param_1 + 8) + 0x2c) = (uint)*(byte *)(param_1 + 0x24);
  *(uint *)(*(int *)(param_1 + 0x10) + 0x50) = (uint)*(byte *)(param_1 + 0x2d);
  *(ushort *)(*(int *)(param_1 + 0xc) + 0xc6) = (ushort)*(byte *)(param_1 + 0x2d);
  uVar6 = (uint)(0.0 < *(float *)(param_1 + 0x30)) * (int)*(float *)(param_1 + 0x30) -
          *(int *)(param_1 + 0x34);
  if (0xfe < uVar6) {
    uVar6 = 0xff;
  }
  iVar3 = *(int *)(param_1 + 0x34) + uVar6;
  *(int *)(param_1 + 0x34) = iVar3;
  *(int *)(*(int *)(param_1 + 0xc) + 0x18) = iVar3;
  *(int *)(*(int *)(param_1 + 0x10) + 0x34) = iVar3;
  *(char *)(*(int *)(param_1 + 8) + 0x1b) = (char)uVar6;
  fVar7 = *(float *)(*(int *)(param_1 + 8) + 0x14);
  if ((int)((uint)(fVar7 < 8849.0) << 0x1f) < 0) {
    fVar5 = *(float *)(*(int *)(param_1 + 0xc) + 0x50);
    if (fVar7 != fVar5 && fVar7 < fVar5 == (NAN(fVar7) || NAN(fVar5))) {
      *(float *)(*(int *)(param_1 + 0xc) + 0x50) = fVar7;
    }
    fVar7 = *(float *)(*(int *)(param_1 + 8) + 0x14);
    if ((int)((uint)(fVar7 < *(float *)(*(int *)(param_1 + 0xc) + 0x54)) << 0x1f) < 0) {
      *(float *)(*(int *)(param_1 + 0xc) + 0x54) = fVar7;
    }
    fVar7 = *(float *)(*(int *)(param_1 + 8) + 0x14) +
            *(float *)(*(int *)(param_1 + 0xc) + 0x4c) * (float)(longlong)*(int *)(param_1 + 0x28);
    *(float *)(*(int *)(param_1 + 0xc) + 0x4c) =
         fVar7 / (float)(longlong)(*(int *)(param_1 + 0x28) + 1);
    iVar3 = *(int *)(param_1 + 8);
    *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + 1;
    iVar8 = (int)(*(float *)(iVar3 + 0x14) * 10.0);
    if (*(int *)(param_1 + 0x40) == 0x7fffffff) {
      *(int *)(param_1 + 0x40) = iVar8;
    }
    else if (iVar8 < *(int *)(param_1 + 0x40)) {
      *(undefined1 *)(iVar3 + 0x19) = 0;
      *(char *)(*(int *)(param_1 + 8) + 0x18) = (char)*(undefined4 *)(param_1 + 0x40) - (char)iVar8;
      *(uint *)(param_1 + 0x40) =
           *(int *)(param_1 + 0x40) - (uint)*(byte *)(*(int *)(param_1 + 8) + 0x18);
      if (cVar1 == '\x01') {
        fVar7 = (float)*(byte *)(*(int *)(param_1 + 8) + 0x18) / 10.0;
        *(float *)(*(int *)(param_1 + 0xc) + 0x48) =
             *(float *)(*(int *)(param_1 + 0xc) + 0x48) + fVar7;
        *(float *)(*(int *)(param_1 + 0x10) + 0x68) =
             *(float *)(*(int *)(param_1 + 0x10) + 0x68) + fVar7;
      }
    }
    else {
      *(undefined1 *)(iVar3 + 0x19) = 1;
      *(char *)(*(int *)(param_1 + 8) + 0x18) = (char)iVar8 - (char)*(undefined4 *)(param_1 + 0x40);
      uVar6 = *(uint *)(param_1 + 8);
      bVar4 = cVar1 == '\x01';
      *(uint *)(param_1 + 0x40) = *(int *)(param_1 + 0x40) + (uint)*(byte *)(uVar6 + 0x18);
      if (bVar4) {
        uVar6 = (uint)*(byte *)(uVar6 + 0x18);
      }
      if (bVar4) {
        fVar7 = (float)uVar6;
      }
      if (bVar4) {
        fVar7 = fVar7 / 10.0;
      }
      else {
        fVar7 = 0.0;
      }
      *(float *)(*(int *)(param_1 + 0xc) + 0x44) =
           *(float *)(*(int *)(param_1 + 0xc) + 0x44) + fVar7;
    }
    *(undefined4 *)(*(int *)(param_1 + 0x10) + 0x40) =
         *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x48);
    *(undefined4 *)(*(int *)(param_1 + 0x10) + 0x3c) =
         *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x44);
    *(float *)(*(int *)(param_1 + 0x10) + 0x28) = (float)(longlong)iVar8 / 10.0;
  }
  fVar7 = *(float *)(*(int *)(param_1 + 0x10) + 0x44) * 10.0;
  *(ushort *)(*(int *)(param_1 + 8) + 0x1c) = (ushort)(0.0 < fVar7) * (short)(int)fVar7;
  if (cVar1 == '\x01') {
    uVar6 = (uint)(0.0 < *(float *)(param_1 + 0x38)) * (int)*(float *)(param_1 + 0x38) -
            *(int *)(param_1 + 0x3c);
    if (0xfe < uVar6) {
      uVar6 = 0xff;
    }
    iVar3 = *(int *)(param_1 + 0x3c) + uVar6;
    *(int *)(param_1 + 0x3c) = iVar3;
    *(int *)(*(int *)(param_1 + 0xc) + 0xc0) = iVar3;
    *(int *)(*(int *)(param_1 + 0x10) + 0x38) = iVar3;
    *(uint *)(*(int *)(param_1 + 0x10) + 0x5c) = *(int *)(*(int *)(param_1 + 0x10) + 0x5c) + uVar6;
    iVar8 = *(int *)(param_1 + 8);
    *(char *)(iVar8 + 0x1b) = (char)uVar6;
    fVar5 = *(float *)(*(int *)(param_1 + 0x10) + 0x44);
    iVar3 = *(int *)(param_1 + 0xc);
    fVar7 = *(float *)(iVar3 + 0x30);
    if (fVar5 != fVar7 && fVar5 < fVar7 == (NAN(fVar5) || NAN(fVar7))) {
      *(float *)(iVar3 + 0x30) = fVar5;
      iVar3 = *(int *)(param_1 + 0x10);
      iVar8 = *(int *)(iVar3 + 0x44);
    }
    if (fVar5 != fVar7 && fVar5 < fVar7 == (NAN(fVar5) || NAN(fVar7))) {
      *(int *)(iVar3 + 0x4c) = iVar8;
    }
    iVar3 = *(int *)(param_1 + 0x10);
    fVar5 = *(float *)(iVar3 + 0x44);
    fVar7 = *(float *)(iVar3 + 100);
    if (fVar5 != fVar7 && fVar5 < fVar7 == (NAN(fVar5) || NAN(fVar7))) {
      *(float *)(iVar3 + 100) = fVar5;
    }
    *(int *)(*(int *)(param_1 + 0xc) + 200) = *(int *)(*(int *)(param_1 + 0xc) + 200) + 1;
    *(int *)(*(int *)(param_1 + 0x10) + 0x90) = *(int *)(*(int *)(param_1 + 0x10) + 0x90) + 1;
    *(int *)(*(int *)(param_1 + 0x10) + 0x8c) = *(int *)(*(int *)(param_1 + 0x10) + 0x8c) + 1;
    *(float *)(*(int *)(param_1 + 0xc) + 0x2c) =
         ((float)*(uint *)(param_1 + 0x3c) / (float)*(uint *)(*(int *)(param_1 + 0xc) + 200)) * 3.6;
  }
  *(undefined1 *)(param_1 + 0x2c) = *(undefined1 *)(param_1 + 0x2d);
  *(char *)(*(int *)(param_1 + 0xc) + 0xc4) =
       (0.0 < *(float *)(param_2 + 0x58)) * (char)(int)*(float *)(param_2 + 0x58);
  **(undefined1 **)(param_1 + 0x10) = *(undefined1 *)(*(int *)(param_1 + 0xc) + 0xc4);
  cVar1 = *(char *)(param_2 + 8);
  *(char *)(param_1 + 0x1c) = cVar1;
  if (cVar1 != '\0') {
    func_0x0c06b0e8(6,0x2c674fa0,0x2c674d55);
  }
  return;
}


