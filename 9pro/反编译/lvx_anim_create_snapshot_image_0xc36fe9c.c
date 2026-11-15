// lvx_anim_create_snapshot_image @ 0xc36fe9c  (thumb)

void lvx_anim_create_snapshot_image(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  FUN_0c36dd74();
  if (param_2 == 0) {
    uVar4 = 0x19e;
    uVar3 = 0x2c73f7df;
  }
  else {
    iVar1 = func_0x0c434888(param_2);
    iVar2 = func_0x0c071170(iVar1 + 1);
    *(int *)(param_1 + 0x18) = iVar2;
    if (iVar2 != 0) {
      func_0x0c4349c0(iVar2,0,iVar1 + 1);
      func_0x0c0669b4(*(undefined4 *)(param_1 + 0x18),param_2);
      *(undefined1 *)(param_1 + 4) = 5;
      return;
    }
    uVar4 = 0x1a5;
    uVar3 = 0x2c70d56d;
  }
  func_0x0c35e5e0(3,uVar3,0x2c73f7d4,uVar4);
  return;
}


