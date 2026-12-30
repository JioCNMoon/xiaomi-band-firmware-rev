// FUN_0c4df85c @ 0xc4df85c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float FUN_0c4df85c(undefined4 param_1,int param_2)

{
  byte bVar1;
  undefined2 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  float fVar6;
  undefined8 uVar7;
  
  switch(param_1) {
  case 4:
    fVar6 = *(float *)(param_2 + 10);
    break;
  case 5:
    fVar6 = *(float *)(param_2 + 0xe);
    break;
  case 6:
    fVar6 = *(float *)(param_2 + 0x14);
    break;
  case 7:
    fVar6 = *(float *)(param_2 + 0x7d);
    break;
  default:
    goto LAB_0c4df9e8;
  case 10:
    if (*(int *)(param_2 + 10) != 0) {
      return (float)(uint)*(ushort *)(param_2 + 0x28);
    }
    goto LAB_0c4df9e8;
  case 0xb:
    FUN_0c130d20(3,0x2cbba354,_FUN_0c4dfcf4,0x2cd2a7fc,*(undefined2 *)(param_2 + 0x1ef));
    if (*(int *)(param_2 + 10) != 0) goto code_r0x0c4dfa4c;
    goto LAB_0c4df9e8;
  case 0xc:
    FUN_0c130d20(3,0x2cbba388,_FUN_0c4dfcf4,0x2cd2a7fc,*(undefined2 *)(param_2 + 499));
    if (*(int *)(param_2 + 10) != 0) goto code_r0x0c4dfa34;
    goto LAB_0c4df9e8;
  case 0xd:
    FUN_0c130d20(3,0x2cbba3c0,_FUN_0c4dfcf4,0x2cd2a7fc,*(undefined2 *)(param_2 + 0x1f1));
    if (*(int *)(param_2 + 10) != 0) goto code_r0x0c4dfa6c;
    goto LAB_0c4df9e8;
  case 0xf:
    FUN_0c130d20(6,0x2cbba2f0,_FUN_0c4dfcf4,0x2cd2a7fc,*(undefined2 *)(param_2 + 0x24),
                 *(undefined2 *)(param_2 + 0xaf));
    fVar6 = (float)(uint)*(ushort *)(param_2 + 0x24);
    break;
  case 0x10:
    fVar6 = *(float *)(param_2 + 0x20);
    break;
  case 0x11:
    fVar6 = *(float *)(param_2 + 0x2d);
    break;
  case 0x12:
  case 0x6e:
    fVar6 = *(float *)(param_2 + 0x31);
    break;
  case 0x15:
    if (*(float *)(param_2 + 0x81) != 0.0) {
      return *(float *)(param_2 + 0x81);
    }
    uVar5 = *(uint *)(param_2 + 10);
    if (uVar5 != 0) {
      uVar4 = *(uint *)(param_2 + 0xe);
      fVar6 = ((float)uVar4 * 3.6) / (float)uVar5;
      uVar7 = FUN_0c67ddfc(fVar6);
      FUN_0c130d20(6,0x2cbba318,_FUN_0c4dfcf4,0x2cd2a7fc,uVar7,uVar4,uVar5);
      uVar5 = (uint)(0.0 < fVar6 * 1000.0) * (int)(fVar6 * 1000.0);
      if (uVar5 % 10 < 5) {
        return fVar6;
      }
      uVar7 = FUN_0c67ddfc(fVar6 * 100.0,uVar5 * -0x33333333);
      fusion_center_subscribe_all((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),0,0x3fe00000);
      FUN_0c67e40c();
      uVar7 = FUN_0c67ddd8();
      _fusion_center_update_image((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),0,0x40590000);
      fVar6 = (float)FUN_0c67e49c();
      return fVar6;
    }
LAB_0c4df9e8:
    fVar6 = 0.0;
    break;
  case 0x19:
  case 0x70:
    fVar6 = *(float *)(param_2 + 0xea);
    break;
  case 0x1b:
  case 0x29:
  case 0x72:
  case 0x84:
    fVar6 = *(float *)(param_2 + 0xe2);
    break;
  case 0x1c:
    fVar6 = *(float *)(param_2 + 0xf6);
    break;
  case 0x1d:
  case 0x73:
  case 0x87:
    fVar6 = *(float *)(param_2 + 0xe6);
    break;
  case 0x1e:
    fVar6 = (float)(uint)*(ushort *)(param_2 + 0xe6);
    break;
  case 0x2b:
  case 0x85:
  case 0x86:
    fVar6 = *(float *)(param_2 + 0x79);
    break;
  case 0x2c:
    fVar6 = *(float *)(param_2 + 0x69);
    break;
  case 0x48:
    fVar6 = (float)(uint)*(ushort *)(param_2 + 0x12);
    break;
  case 0x4a:
    fVar6 = (float)(uint)*(byte *)(param_2 + 0x2a);
    break;
  case 0x4b:
    fVar6 = (float)(uint)*(byte *)(param_2 + 0x2b);
    break;
  case 0x5b:
code_r0x0c4dfa4c:
    uVar2 = *(undefined2 *)(param_2 + 0x1ef);
    goto code_r0x0c4dfa38;
  case 0x5c:
code_r0x0c4dfa34:
    uVar2 = *(undefined2 *)(param_2 + 499);
code_r0x0c4dfa38:
    uVar7 = FUN_0c67ddd8(uVar2);
    _fusion_center_update_image((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),0,0x40240000);
    fVar6 = (float)FUN_0c67e49c();
    break;
  case 0x5d:
code_r0x0c4dfa6c:
    fVar6 = (float)(uint)*(ushort *)(param_2 + 0x1f1);
    break;
  case 0x6d:
    fVar6 = *(float *)(param_2 + 0x1c);
    break;
  case 0x74:
  case 0x8a:
  case 0x98:
    fVar6 = *(float *)(param_2 + 0xee);
    break;
  case 0x81:
    fVar6 = (float)(uint)*(byte *)(param_2 + 0xe4);
    break;
  case 0x82:
    fVar6 = (float)(uint)*(ushort *)(param_2 + 0xe8);
    break;
  case 0x83:
    fVar6 = (float)(uint)*(ushort *)(param_2 + 0xe2);
    break;
  case 0x88:
    fVar6 = *(float *)(param_2 + 0x6d);
    break;
  case 0x89:
    fVar6 = *(float *)(param_2 + 0x102);
    break;
  case 0x8b:
    fVar6 = *(float *)(param_2 + 0xfa);
    break;
  case 0x8c:
    fVar6 = *(float *)(param_2 + 0x106);
    break;
  case 0x8d:
    fVar6 = *(float *)(param_2 + 0xf2);
    break;
  case 0x8e:
    fVar6 = *(float *)(param_2 + 0xfe);
    break;
  case 0x8f:
    fVar6 = *(float *)(param_2 + 0x10a);
    break;
  case 0x91:
    FUN_0c130d20(6,0x2cbba3f0,_FUN_0c4dfcf4,0x2cd2a7fc,*(undefined1 *)(param_2 + 0x8d));
    bVar1 = *(byte *)(param_2 + 0x8d);
    iVar3 = FUN_0c4e30e0();
    if (iVar3 == 0) {
      fVar6 = (float)bVar1;
    }
    else {
      fVar6 = (float)FUN_0c4e30f4(2);
      fVar6 = (float)(int)fVar6;
    }
    break;
  case 0x92:
    fVar6 = *(float *)(param_2 + 0x85);
    iVar3 = FUN_0c4e30e0();
    if (iVar3 != 0) {
      fVar6 = (float)FUN_0c4e30f4(0);
    }
    break;
  case 0x93:
    fVar6 = *(float *)(param_2 + 0x91);
    iVar3 = FUN_0c4e30e0();
    if (iVar3 != 0) {
      fVar6 = (float)FUN_0c4e30f4(1);
    }
    break;
  case 0x94:
    fVar6 = (float)(uint)*(ushort *)(param_2 + 0x99);
    iVar3 = FUN_0c4e30e0();
    if (iVar3 != 0) {
      fVar6 = (float)FUN_0c4e30f4(3);
      fVar6 = (float)(int)fVar6;
    }
    break;
  case 0x95:
    fVar6 = (float)(uint)*(ushort *)(param_2 + 0x8f);
    iVar3 = FUN_0c4e30e0();
    if (iVar3 != 0) {
      fVar6 = (float)FUN_0c4e30f4(4);
      fVar6 = (float)(int)fVar6;
    }
    break;
  case 0x96:
    fVar6 = *(float *)(param_2 + 0x9f);
    iVar3 = FUN_0c4e30e0();
    if (iVar3 != 0) {
      fVar6 = (float)FUN_0c4e30f4(5);
      fVar6 = (float)(int)fVar6;
    }
    break;
  case 0x97:
    fVar6 = (float)(uint)*(byte *)(param_2 + 0x1ee);
    iVar3 = FUN_0c4e30e0();
    if (iVar3 != 0) {
      fVar6 = (float)FUN_0c4e30f4(6);
      fVar6 = (float)(int)fVar6;
    }
    break;
  case 0x99:
    fVar6 = (float)(*(int *)(param_2 + 10) - *(int *)(param_2 + 0x6d));
    break;
  case 0x9b:
    fVar6 = (float)(uint)*(byte *)(param_2 + 0x201);
    break;
  case 0x9c:
    fVar6 = (float)(uint)*(byte *)(param_2 + 0x202);
    break;
  case 0x9d:
    fVar6 = (float)(uint)*(byte *)(param_2 + 0x203);
    break;
  case 0x9e:
    fVar6 = *(float *)(param_2 + 0x204);
    break;
  case 0x9f:
    fVar6 = *(float *)(param_2 + 0x208);
    break;
  case 0xa0:
    fVar6 = *(float *)(param_2 + 0x20c);
    break;
  case 0xa1:
    fVar6 = *(float *)(param_2 + 0x210);
    break;
  case 0xa2:
    fVar6 = *(float *)(param_2 + 0x214);
    break;
  case 0xa3:
    fVar6 = (float)(uint)*(byte *)(param_2 + 0x218);
    break;
  case 0xa4:
    fVar6 = *(float *)(param_2 + 0x219);
    break;
  case 0xa5:
    fVar6 = *(float *)(param_2 + 0x21d);
    break;
  case 0xa6:
    fVar6 = *(float *)(param_2 + 0x221);
    break;
  case 0xa7:
    fVar6 = *(float *)(param_2 + 0x225);
    break;
  case 0xa8:
    fVar6 = (float)(uint)*(byte *)(param_2 + 0x229);
    break;
  case 0xa9:
    fVar6 = (float)(uint)*(byte *)(param_2 + 0x22a);
    break;
  case 0xaa:
    fVar6 = (float)(uint)*(byte *)(param_2 + 0x22b);
    break;
  case 0xab:
    fVar6 = (float)(uint)*(byte *)(param_2 + 0x22c);
    break;
  case 0xac:
    fVar6 = (float)(uint)*(byte *)(param_2 + 0x22d);
    break;
  case 0xad:
    fVar6 = (float)(uint)*(ushort *)(param_2 + 0x22e);
    break;
  case 0xae:
    fVar6 = (float)(uint)*(ushort *)(param_2 + 0x230);
    break;
  case 0xaf:
    fVar6 = (float)(uint)*(ushort *)(param_2 + 0x232);
    break;
  case 0xb0:
    fVar6 = (float)(uint)*(ushort *)(param_2 + 0x234);
    break;
  case 0xb1:
    fVar6 = (float)(uint)*(ushort *)(param_2 + 0x236);
  }
  return fVar6;
}


