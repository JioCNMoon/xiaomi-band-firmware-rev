// LE_Advertising_Report @ 0xc38408c  (FUN_0c3a2658)

int * LE_Advertising_Report(int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  char cVar2;
  undefined1 uVar3;
  short sVar4;
  char cVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  
  iVar7 = *param_1;
  bVar1 = *(byte *)(iVar7 + 0x648);
  if (bVar1 < 0xfe) {
    if (0xfb < bVar1) {
LAB_0c3841f0:
      param_1[1] = *(int *)(param_2 + 0xc);
      param_1[2] = *(int *)(param_2 + 0x10);
      param_1[3] = *(int *)(param_2 + 0x14);
      *(undefined2 *)(param_1 + 4) = *(undefined2 *)(param_2 + 0x4c);
      *(undefined1 *)((int)param_1 + 0x12) = *(undefined1 *)(param_2 + 0x32);
      *(undefined1 *)((int)param_1 + 0x13) = *(undefined1 *)(param_2 + 0x33);
      *(undefined1 *)(param_1 + 5) = *(undefined1 *)(param_2 + 0x34);
      *(undefined1 *)((int)param_1 + 0x15) = *(undefined1 *)(param_2 + 0x35);
      *(undefined1 *)((int)param_1 + 0x16) = *(undefined1 *)(param_2 + 0x36);
      *(undefined1 *)((int)param_1 + 0x17) = *(undefined1 *)(param_2 + 0x37);
      *(undefined1 *)(param_1 + 6) = *(undefined1 *)(param_2 + 0x38);
      *(undefined1 *)((int)param_1 + 0x19) = *(undefined1 *)(param_2 + 0x39);
      *(undefined1 *)((int)param_1 + 0x1a) = *(undefined1 *)(param_2 + 0x3a);
      *(undefined4 *)((int)param_1 + 0x1b) = *(undefined4 *)(param_2 + 0xbc);
      *(undefined1 *)(param_1 + 8) = *(undefined1 *)(param_2 + 0x3e);
      *(short *)((int)param_1 + 0x21) = (short)*(undefined4 *)(param_2 + 0xb8);
      *(uint *)((int)param_1 + 0x23) = (uint)*(ushort *)(param_2 + 0x42);
      *(uint *)((int)param_1 + 0x27) = (uint)*(ushort *)(param_2 + 0x44);
      *(uint *)((int)param_1 + 0x2b) = (uint)*(ushort *)(param_2 + 0x46);
      *(uint *)((int)param_1 + 0x2f) = (uint)*(ushort *)(param_2 + 0x48);
      *(uint *)((int)param_1 + 0x33) = (uint)*(ushort *)(param_2 + 0x4a);
      *(undefined2 *)(param_1 + 0xf) = *(undefined2 *)(param_2 + 0x4e);
      *(undefined4 *)((int)param_1 + 0x3e) = *(undefined4 *)(param_2 + 0x68);
      *(undefined4 *)((int)param_1 + 0x42) = *(undefined4 *)(param_2 + 0xc0);
      *(short *)(param_1 + 0x13) = (short)*(undefined4 *)(iVar7 + 0x65c);
      cVar2 = *(char *)(iVar7 + 0x648);
      cVar5 = cVar2;
      if (cVar2 != '\0') {
        cVar5 = '\x01';
      }
      *(char *)((int)param_1 + 0x4e) = cVar2;
      *(char *)((int)param_1 + 0x57) = cVar5;
      *(undefined1 *)((int)param_1 + 0x57) = *(undefined1 *)(param_2 + 0x74);
      *(undefined1 *)((int)param_1 + 0x37) = *(undefined1 *)(param_2 + 0x75);
      *(undefined1 *)(param_1 + 0xe) = *(undefined1 *)(param_2 + 0x76);
      *(undefined1 *)((int)param_1 + 0x39) = *(undefined1 *)(param_2 + 0x77);
      *(undefined1 *)((int)param_1 + 0x3a) = *(undefined1 *)(param_2 + 0x78);
      *(undefined1 *)((int)param_1 + 0x3b) = *(undefined1 *)(param_2 + 0x79);
      iVar8 = *(int *)(iVar7 + 0x628);
      param_1[0x16] = iVar8;
      sVar4 = *(short *)(iVar7 + 0x630);
      *(short *)(param_1 + 0x17) = sVar4;
      *(undefined1 *)((int)param_1 + 0x1f) = *(undefined1 *)(param_2 + 0xa8);
      *(undefined1 *)((int)param_1 + 0x46) = *(undefined1 *)(param_2 + 0xa9);
      *(undefined2 *)((int)param_1 + 0x5e) = *(undefined2 *)(param_2 + 0xae);
      *(char *)((int)param_1 + 0x61) =
           (0.0 < *(float *)(param_2 + 0x8c)) * (char)(int)*(float *)(param_2 + 0x8c);
      *(undefined1 *)(param_1 + 0x18) = *(undefined1 *)(param_2 + 0xaa);
      uVar3 = *(undefined1 *)(param_2 + 0xa2);
      *(undefined1 *)((int)param_1 + 0x77) = uVar3;
      if (iVar8 == 0) {
        func_0x0c5fd294(*(int *)(iVar7 + 0xc0) + 1,0x24,0,uVar3,param_4);
        sVar4 = (short)param_1[0x17];
      }
      if (sVar4 == 0) {
        func_0x0c5fd294(*(int *)(iVar7 + 0xc0) + 1,0x25);
      }
      uVar6 = *(undefined4 *)(*param_1 + 0x654);
      *(undefined4 *)((int)param_1 + 0x4f) = *(undefined4 *)(*param_1 + 0x650);
      *(undefined4 *)((int)param_1 + 0x53) = uVar6;
      return param_1;
    }
  }
  else if (bVar1 == 0xff) goto LAB_0c3841f0;
  param_1[1] = *(int *)(param_2 + 0xc);
  param_1[2] = *(int *)(param_2 + 0x10);
  param_1[3] = *(int *)(param_2 + 0x14);
  *(undefined2 *)(param_1 + 4) = *(undefined2 *)(param_2 + 0x4c);
  *(undefined1 *)((int)param_1 + 0x12) = *(undefined1 *)(param_2 + 0x32);
  *(undefined1 *)((int)param_1 + 0x13) = *(undefined1 *)(param_2 + 0x33);
  *(undefined1 *)(param_1 + 5) = *(undefined1 *)(param_2 + 0x34);
  *(undefined1 *)((int)param_1 + 0x15) = *(undefined1 *)(param_2 + 0x35);
  *(undefined1 *)((int)param_1 + 0x16) = *(undefined1 *)(param_2 + 0x36);
  *(undefined1 *)((int)param_1 + 0x17) = *(undefined1 *)(param_2 + 0x37);
  *(undefined1 *)(param_1 + 6) = *(undefined1 *)(param_2 + 0x38);
  *(undefined1 *)((int)param_1 + 0x19) = *(undefined1 *)(param_2 + 0x39);
  *(undefined1 *)((int)param_1 + 0x1a) = *(undefined1 *)(param_2 + 0x3a);
  *(undefined4 *)((int)param_1 + 0x1b) = *(undefined4 *)(param_2 + 0xbc);
  *(undefined1 *)(param_1 + 8) = *(undefined1 *)(param_2 + 0x3e);
  *(short *)((int)param_1 + 0x21) = (short)*(undefined4 *)(param_2 + 0xb8);
  *(uint *)((int)param_1 + 0x23) = (uint)*(ushort *)(param_2 + 0x42);
  *(uint *)((int)param_1 + 0x27) = (uint)*(ushort *)(param_2 + 0x44);
  *(uint *)((int)param_1 + 0x2b) = (uint)*(ushort *)(param_2 + 0x46);
  *(uint *)((int)param_1 + 0x2f) = (uint)*(ushort *)(param_2 + 0x48);
  *(uint *)((int)param_1 + 0x33) = (uint)*(ushort *)(param_2 + 0x4a);
  *(undefined2 *)(param_1 + 0xf) = *(undefined2 *)(param_2 + 0x4e);
  *(undefined4 *)((int)param_1 + 0x3e) = *(undefined4 *)(param_2 + 0x68);
  *(undefined4 *)((int)param_1 + 0x42) = *(undefined4 *)(param_2 + 0xc0);
  *(short *)(param_1 + 0x13) = (short)*(undefined4 *)(iVar7 + 0x65c);
  cVar2 = *(char *)(iVar7 + 0x648);
  cVar5 = cVar2;
  if (cVar2 != '\0') {
    cVar5 = '\x01';
  }
  *(char *)((int)param_1 + 0x4e) = cVar2;
  *(char *)((int)param_1 + 0x4f) = cVar5;
  *(undefined1 *)((int)param_1 + 0x4f) = *(undefined1 *)(param_2 + 0x74);
  *(undefined1 *)((int)param_1 + 0x37) = *(undefined1 *)(param_2 + 0x75);
  *(undefined1 *)(param_1 + 0xe) = *(undefined1 *)(param_2 + 0x76);
  *(undefined1 *)((int)param_1 + 0x39) = *(undefined1 *)(param_2 + 0x77);
  *(undefined1 *)((int)param_1 + 0x3a) = *(undefined1 *)(param_2 + 0x78);
  *(undefined1 *)((int)param_1 + 0x3b) = *(undefined1 *)(param_2 + 0x79);
  iVar8 = *(int *)(iVar7 + 0x628);
  param_1[0x14] = iVar8;
  sVar4 = *(short *)(iVar7 + 0x630);
  *(short *)(param_1 + 0x15) = sVar4;
  *(undefined1 *)((int)param_1 + 0x1f) = *(undefined1 *)(param_2 + 0xa8);
  *(undefined1 *)((int)param_1 + 0x46) = *(undefined1 *)(param_2 + 0xa9);
  *(undefined2 *)((int)param_1 + 0x56) = *(undefined2 *)(param_2 + 0xae);
  *(char *)((int)param_1 + 0x59) =
       (0.0 < *(float *)(param_2 + 0x8c)) * (char)(int)*(float *)(param_2 + 0x8c);
  *(undefined1 *)(param_1 + 0x16) = *(undefined1 *)(param_2 + 0xaa);
  uVar3 = *(undefined1 *)(param_2 + 0xa2);
  *(undefined1 *)((int)param_1 + 0x6f) = uVar3;
  if (iVar8 == 0) {
    func_0x0c5fd294(*(int *)(iVar7 + 0xc0) + 1,0x24,0,uVar3,param_4);
    sVar4 = (short)param_1[0x15];
  }
  if (sVar4 != 0) {
    return param_1;
  }
  func_0x0c5fd294(*(int *)(iVar7 + 0xc0) + 1,0x25);
  return param_1;
}


