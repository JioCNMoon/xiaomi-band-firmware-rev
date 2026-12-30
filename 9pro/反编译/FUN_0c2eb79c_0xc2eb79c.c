// FUN_0c2eb79c @ 0xc2eb79c  (thumb)

void FUN_0c2eb79c(int param_1,int param_2,char *param_3)

{
  byte bVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  
  if (param_1 == 0) {
    uVar7 = 0x2c6d85bb;
    goto LAB_0c2eb7ae;
  }
  if (param_2 == 0) {
    uVar7 = 0x2c77eb99;
    goto LAB_0c2eb7ae;
  }
  if (param_3 == (char *)0x0) {
    uVar7 = 0x2c67de8d;
    goto LAB_0c2eb7ae;
  }
  FUN_0c06b0e8(6,0x2c6eac7d,0x2c6e6c59,0x2c6eba7d);
  piRam200d1760 = (int *)FUN_0c071170(0x18);
  if (piRam200d1760 == (int *)0x0) {
    uVar7 = 0x2c6eac97;
    goto LAB_0c2eb7ae;
  }
  FUN_0c066740(piRam200d1760,0x18);
  cRam200d167c = *param_3;
  piVar3 = (int *)FUN_0c2e3784();
  piVar2 = piRam200d1760;
  if (piVar3 == (int *)0x0) {
    uVar7 = 0x2c6e6cc8;
    goto LAB_0c2eb7ae;
  }
  *piRam200d1760 = param_1;
  piVar2[1] = param_2;
  FUN_0c1bbaba(param_2,0x10);
  if (cRam200d167c == '\x01') {
    uVar4 = FUN_0c0645e0(0x2c6eac9c);
    bVar1 = *(byte *)*piVar3;
LAB_0c2eb82c:
    uVar8 = bVar1 / 5 - 1 & 0xff;
  }
  else {
    if (cRam200d167c == '\x02') {
      uVar4 = FUN_0c0645e0(0x2c6eacb3);
      bVar1 = *(byte *)(*piVar3 + 1);
      goto LAB_0c2eb82c;
    }
    uVar4 = 0;
    uVar8 = uVar4;
  }
  iVar5 = miwear_dfx_file_manager_set_sync_buffer_to_file_space(param_2,uVar4,1,0,0);
  if (iVar5 == 0) {
    uVar7 = 0x2c692e44;
  }
  else {
    FUN_0c1bafe2(iVar5,1,0,0);
    piRam200d1760[2] = iVar5;
    iVar5 = arc_opa(param_2);
    if (iVar5 == 0) {
      uVar7 = 0x2c6eacc9;
    }
    else {
      FUN_0c1b913a(iVar5,0x7d);
      uVar7 = FUN_0c2f3b20(0x200cba94);
      FUN_0c1c305a(iVar5,uVar7,0);
      *(undefined2 *)(iVar5 + 0x2d8) = 3;
      text_letter_space(iVar5,5,0x3c);
      text_color(iVar5,uVar8);
      FUN_0c1bafe2(iVar5,2,0,0x7b);
      close_sync_timer(iVar5,&UNK_0c3666e1,8,0);
      piRam200d1760[3] = iVar5;
      iVar6 = FUN_0c1deba0(param_2);
      if (iVar6 == 0) {
        uVar7 = 0x2c6eacd4;
      }
      else {
        ingore_call_or_msg(iVar6,0x2c697992);
        watch_sport_swim_outdoor(iVar6,iVar5,2,0,0);
        iVar6 = FUN_0c1deba0(param_2);
        if (iVar6 == 0) {
          uVar7 = 0x2c6eacdf;
        }
        else {
          ingore_call_or_msg(iVar6,0x2c6979b8);
          watch_sport_swim_outdoor(iVar6,iVar5,5,0,0);
          iVar5 = FUN_0c1debbc(param_2);
          if (iVar5 == 0) {
            uVar7 = 0x2c6eacea;
          }
          else {
            FUN_0c2eee14(iVar5,0x200ca520,0xff,0);
            uVar7 = FUN_0c0645e0(0x2c6eacf4);
            vibrate_custom_timer_cb(iVar5,uVar7);
            FUN_0c1c303a(iVar5,0xffffffff,0);
            FUN_0c1bafe2(iVar5,2,0,0x44);
            piRam200d1760[4] = iVar5;
            iVar5 = FUN_0c2e37bc(param_2,0x2c689de2);
            if (iVar5 != 0) {
              FUN_0c1bafe2(iVar5,5,0,0xfffffffc);
              close_sync_timer(iVar5,&UNK_0c368a49,7,0);
              piRam200d1760[5] = iVar5;
              return;
            }
            uVar7 = 0x2c6eac71;
          }
        }
      }
    }
  }
LAB_0c2eb7ae:
  FUN_0c06b0e8(3,0x2c63b1de,0x2c6e6c59,0x2c6eba7d,uVar7);
  return;
}


