// FUN_0c5465c8 @ 0xc5465c8  (thumb)

undefined4 FUN_0c5465c8(int param_1,undefined1 param_2,undefined1 param_3)

{
  ushort uVar1;
  bool bVar2;
  float fVar3;
  float fVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  
  uVar6 = FUN_0c67ddd8(param_3);
  uVar6 = _fusion_center_update_image((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),0,0x404e0000);
  uVar7 = FUN_0c67ddd8(param_2);
  fusion_center_subscribe_all
            ((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),(int)uVar7,(int)((ulonglong)uVar7 >> 0x20));
  fVar3 = (float)FUN_0c67e49c();
  uVar6 = FUN_0c67ddd8(*(undefined1 *)(param_1 + 0xd7));
  uVar6 = _fusion_center_update_image((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),0,0x404e0000);
  uVar7 = FUN_0c67ddd8(*(undefined1 *)(param_1 + 0xd6));
  fusion_center_subscribe_all
            ((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),(int)uVar7,(int)((ulonglong)uVar7 >> 0x20));
  fVar4 = (float)FUN_0c67e49c();
  uVar1 = *(ushort *)(param_1 + 200);
  if (fVar3 < fVar4) {
    bVar2 = false;
  }
  else {
    uVar6 = FUN_0c67ddd8(*(undefined1 *)(param_1 + 0xd9));
    uVar6 = _fusion_center_update_image((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),0,0x404e0000);
    uVar5 = FUN_0c67ddd8(*(undefined1 *)(param_1 + 0xd8));
    fusion_center_subscribe_all((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),uVar5);
    fVar4 = (float)FUN_0c67e49c();
    if (fVar4 < fVar3 == (NAN(fVar4) || NAN(fVar3))) {
      bVar2 = true;
    }
    else {
      bVar2 = false;
    }
  }
  if (uVar1 < 100) {
    switch(uVar1) {
    case 0:
    case 99:
      uVar5 = 0x2cbcf17c;
      if (!bVar2) {
        uVar5 = 0x2cbcf48c;
      }
      break;
    case 1:
      uVar5 = 0x2cbcf434;
      if (bVar2) {
        uVar5 = 0x2cbcf460;
      }
      break;
    case 2:
      uVar5 = 0x2cbcf1a4;
      break;
    case 3:
    case 7:
      uVar5 = 0x2cbcf40c;
      break;
    case 4:
      uVar5 = 0x2cbcf30c;
      break;
    case 5:
      uVar5 = 0x2cbcf3e4;
      break;
    case 6:
      uVar5 = 0x2cbcf368;
      break;
    case 8:
    case 0x15:
      uVar5 = 0x2cbcf3bc;
      break;
    case 9:
    case 10:
    case 0xb:
    case 0xc:
    case 0x16:
    case 0x17:
    case 0x18:
    case 0x19:
      uVar5 = 0x2cbcf394;
      break;
    case 0xd:
    case 0xe:
    case 0x21:
      uVar5 = 0x2cbcf294;
      break;
    case 0xf:
    case 0x1a:
      uVar5 = 0x2cbcf2bc;
      break;
    case 0x10:
    case 0x11:
    case 0x1b:
    case 0x1c:
      uVar5 = 0x2cbcf2e4;
      break;
    case 0x12:
    case 0x20:
    case 0x31:
    case 0x39:
    case 0x3a:
      uVar5 = 0x2cbcf1cc;
      if (bVar2) {
        uVar5 = 0x2cbcf1f4;
      }
      break;
    case 0x13:
      uVar5 = 0x2cbcf338;
      break;
    case 0x14:
    case 0x1e:
    case 0x1f:
      uVar5 = 0x2cbcf244;
      break;
    case 0x1d:
      uVar5 = 0x2cbcf26c;
      break;
    default:
      uVar5 = 0x2cbcf17c;
      break;
    case 0x35:
    case 0x36:
    case 0x37:
    case 0x38:
      uVar5 = 0x2cbcf21c;
    }
  }
  else {
    uVar5 = 0x2cbcf17c;
    if (uVar1 == 0x12d) {
      uVar5 = 0x2cbcf40c;
    }
  }
  return uVar5;
}


