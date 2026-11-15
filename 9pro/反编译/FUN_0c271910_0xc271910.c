//  @ 0xc271910  (thumb)

uint FUN_0c271910(undefined4 param_1,int param_2)

{
  uint uVar1;
  float fVar2;
  float fVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
  switch(param_1) {
  case 4:
    fVar3 = *(float *)(param_2 + 10);
    break;
  case 5:
    fVar3 = *(float *)(param_2 + 0xe);
    break;
  case 6:
    fVar3 = *(float *)(param_2 + 0x14);
    break;
  case 7:
    fVar3 = *(float *)(param_2 + 0x7d);
    break;
  default:
    fVar3 = 0.0;
    break;
  case 10:
    fVar3 = *(float *)(param_2 + 10);
    if (*(float *)(param_2 + 10) != 0.0) {
      fVar3 = (float)(uint)*(ushort *)(param_2 + 0x28);
    }
    break;
  case 0xc:
    fVar3 = (float)(uint)*(ushort *)(param_2 + 0x24);
    break;
  case 0xd:
    fVar3 = *(float *)(param_2 + 0x20);
    break;
  case 0xe:
    fVar3 = *(float *)(param_2 + 0x2d);
    break;
  case 0xf:
  case 0x59:
    fVar3 = *(float *)(param_2 + 0x31);
    break;
  case 0x12:
    fVar3 = *(float *)(param_2 + 0x81);
    if ((*(float *)(param_2 + 0x81) == 0.0) &&
       (fVar2 = *(float *)(param_2 + 10), fVar3 = fVar2, fVar2 != 0.0)) {
      uVar1 = *(uint *)(param_2 + 0xe);
      fVar3 = ((float)uVar1 * 3.6) / (float)(uint)fVar2;
      uVar4 = func_0x0c486028(fVar3);
      func_0x0c06b0e8(6,0x2c6b99e8,0x2c6bf31a,0x2c6bc484,uVar4,uVar1,fVar2);
      if (4 < ((uint)(0.0 < fVar3 * 1000.0) * (int)(fVar3 * 1000.0)) % 10) {
        uVar4 = func_0x0c486028(fVar3 * 100.0);
        func_0x0c485d6c((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),0,0x3fe00000);
        func_0x0c486638();
        uVar4 = func_0x0c486004();
        func_0x0c48632c((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),0,0x40590000);
        fVar3 = (float)func_0x0c4866c8();
      }
    }
    uVar4 = func_0x0c486028(fVar3);
    uVar5 = func_0x0c486028(*(undefined4 *)(param_2 + 0x81));
    func_0x0c06b0e8(6,0x2c6b9a24,0x2c6bf31a,0x2c6bc484,uVar5,uVar4);
    break;
  case 0x16:
  case 0x5b:
    fVar3 = *(float *)(param_2 + 0xb8);
    break;
  case 0x18:
  case 0x1f:
  case 0x5d:
  case 0x6c:
    fVar3 = *(float *)(param_2 + 0xb0);
    break;
  case 0x19:
    fVar3 = *(float *)(param_2 + 0xc4);
    break;
  case 0x1a:
  case 0x5e:
    fVar3 = *(float *)(param_2 + 0xb4);
    break;
  case 0x1b:
    fVar3 = (float)(uint)*(ushort *)(param_2 + 0xb4);
    break;
  case 0x21:
  case 0x6d:
  case 0x6e:
  case 0x6f:
    fVar3 = *(float *)(param_2 + 0x79);
    break;
  case 0x22:
    fVar3 = *(float *)(param_2 + 0x69);
    break;
  case 0x3d:
    fVar3 = (float)(uint)*(ushort *)(param_2 + 0x12);
    break;
  case 0x3f:
    fVar3 = (float)(uint)*(byte *)(param_2 + 0x2a);
    break;
  case 0x40:
    fVar3 = (float)(uint)*(byte *)(param_2 + 0x2b);
    break;
  case 0x58:
    fVar3 = *(float *)(param_2 + 0x1c);
    break;
  case 0x5f:
  case 0x72:
  case 0x80:
    fVar3 = *(float *)(param_2 + 0xbc);
    break;
  case 0x69:
    fVar3 = (float)(uint)*(byte *)(param_2 + 0xb2);
    break;
  case 0x6a:
  case 0x85:
    fVar3 = (float)(uint)*(ushort *)(param_2 + 0xb6);
    break;
  case 0x6b:
  case 0x82:
    fVar3 = (float)(uint)*(ushort *)(param_2 + 0xb0);
    break;
  case 0x70:
    fVar3 = *(float *)(param_2 + 0x6d);
    break;
  case 0x71:
    fVar3 = *(float *)(param_2 + 0xd0);
    break;
  case 0x73:
    fVar3 = *(float *)(param_2 + 200);
    break;
  case 0x74:
    fVar3 = *(float *)(param_2 + 0xd4);
    break;
  case 0x75:
    fVar3 = *(float *)(param_2 + 0xc0);
    break;
  case 0x76:
    fVar3 = *(float *)(param_2 + 0xcc);
    break;
  case 0x77:
    fVar3 = *(float *)(param_2 + 0xd8);
    break;
  case 0x79:
    fVar3 = fRam200ba428;
    if (cRam200ba440 == '\0') {
      fVar3 = (float)(uint)*(byte *)(param_2 + 0x8d);
      break;
    }
    goto code_r0x0c271be0;
  case 0x7a:
    fVar3 = fRam200ba420;
    if (cRam200ba440 == '\0') {
      fVar3 = *(float *)(param_2 + 0x85);
    }
    break;
  case 0x7b:
    fVar3 = fRam200ba424;
    if (cRam200ba440 == '\0') {
      fVar3 = *(float *)(param_2 + 0x91);
    }
    break;
  case 0x7c:
    fVar3 = fRam200ba42c;
    if (cRam200ba440 == '\0') {
      fVar3 = (float)(uint)*(ushort *)(param_2 + 0x99);
      break;
    }
    goto code_r0x0c271be0;
  case 0x7d:
    fVar3 = fRam200ba430;
    if (cRam200ba440 == '\0') {
      fVar3 = (float)(uint)*(ushort *)(param_2 + 0x8f);
      break;
    }
    goto code_r0x0c271be0;
  case 0x7e:
    fVar3 = fRam200ba434;
    if (cRam200ba440 == '\0') {
      fVar3 = *(float *)(param_2 + 0x9f);
      break;
    }
    goto code_r0x0c271be0;
  case 0x7f:
    fVar3 = fRam200ba438;
    if (cRam200ba440 == '\0') {
      fVar3 = (float)(uint)*(byte *)(param_2 + 0xa3);
      break;
    }
code_r0x0c271be0:
    fVar3 = (float)(int)fVar3;
    break;
  case 0x81:
    fVar3 = (float)(*(int *)(param_2 + 10) - *(int *)(param_2 + 0x6d));
    break;
  case 0x88:
    fVar3 = (float)(uint)*(ushort *)(param_2 + 0xbc);
  }
  return (uint)fVar3 & 0xff | ((uint)((int)fVar3 << 0x10) >> 0x18) << 8 |
         ((uint)((int)fVar3 << 8) >> 0x18) << 0x10 | (uint)fVar3 & 0xff000000;
}


