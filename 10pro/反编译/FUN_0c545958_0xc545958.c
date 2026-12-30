// FUN_0c545958 @ 0xc545958  (thumb)

bool FUN_0c545958(int param_1,undefined4 param_2,undefined4 param_3)

{
  float fVar1;
  float fVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  if (param_1 == 0) {
    FUN_0c130d20(3,0x2cbcf970,0x2cbd229c,0x2cd353d4);
  }
  else {
    uVar3 = FUN_0c67ddd8(param_3);
    uVar3 = _fusion_center_update_image((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),0,0x404e0000);
    uVar4 = FUN_0c67ddd8(param_2);
    fusion_center_subscribe_all
              ((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),(int)uVar4,(int)((ulonglong)uVar4 >> 0x20)
              );
    fVar1 = (float)FUN_0c67e49c();
    uVar3 = FUN_0c67ddd8(*(undefined1 *)(param_1 + 0xd7));
    uVar3 = _fusion_center_update_image((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),0,0x404e0000);
    uVar4 = FUN_0c67ddd8(*(undefined1 *)(param_1 + 0xd6));
    fusion_center_subscribe_all
              ((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),(int)uVar4,(int)((ulonglong)uVar4 >> 0x20)
              );
    fVar2 = (float)FUN_0c67e49c();
    if (fVar2 <= fVar1) {
      uVar3 = FUN_0c67ddd8(*(undefined1 *)(param_1 + 0xd9));
      uVar3 = _fusion_center_update_image((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),0,0x404e0000);
      uVar4 = FUN_0c67ddd8(*(undefined1 *)(param_1 + 0xd8));
      fusion_center_subscribe_all
                ((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),(int)uVar4,
                 (int)((ulonglong)uVar4 >> 0x20));
      fVar2 = (float)FUN_0c67e49c();
      return fVar2 < fVar1 == (NAN(fVar2) || NAN(fVar1));
    }
  }
  return false;
}


