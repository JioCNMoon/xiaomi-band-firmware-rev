// FUN_0c33815c @ 0xc33815c  (thumb)

void FUN_0c33815c(void)

{
  int iVar1;
  byte bVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  byte *pbVar5;
  int iVar6;
  uint uVar7;
  undefined2 uStack_3c;
  short sStack_3a;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  iVar6 = 3;
  lv_cache_entry_dec_ref(iRam201068a4 + 0xf4);
  sStack_3a = 0;
  do {
    iVar1 = iRam201068a4;
    iVar6 = iVar6 + -1;
    if (iVar6 == 0) {
      if (sRam20106cd0 == -0x19dd) {
        uVar4 = 0x2cb64b78;
      }
      else {
        uVar4 = 0x2cb64b80;
        if (sRam20106cd0 != -0x19cf) {
          uVar4 = 0x2cb64b88;
        }
      }
      YUV_TILED_INPUT(0x393981d6,0x2cb6511c,uVar4,0,sStack_3a);
      wrist_list(0);
      (**(code **)(*(int *)(iRam201068a4 + 0x1c) + 0x18))(*(int *)(iRam201068a4 + 0x1c),0);
      FUN_0c335b1c();
      bVar2 = bRam20106cc4;
      uVar7 = (uint)bRam20106cc4;
      FUN_0c130d20(4,0x2cb63edc,uVar7);
      if (uVar7 == 0) {
        uStack_30 = (short *)CONCAT22(uStack_30._2_2_,(ushort)bVar2);
        uStack_38 = 0x162;
        uStack_34 = uVar7;
        iVar6 = FUN_0c3358bc(iRam201068a4,&uStack_38,4);
      }
      else {
        uStack_38 = 0x10162;
        uStack_34 = 0;
        uStack_30 = (short *)((uint)uStack_30._2_2_ << 0x10);
        iVar6 = FUN_0c3358bc(iRam201068a4,&uStack_38,4);
      }
      if (iVar6 != 0) {
        FUN_0c130d20(3,0x2cb63dac);
      }
      bRam20106cc4 = bVar2;
      widget_update(uRam20106cc3);
      compass_data(uRam20106cc2);
      if (cRam20106aa8 != '\0') {
        iVar6 = FUN_0c9b2794();
        if (iVar6 == 0) {
          iVar6 = FUN_0c9b28f4();
          if (iVar6 == 0) {
            FUN_0c336d6c();
          }
          else {
            FUN_0c336d6c(2);
          }
        }
        else {
          FUN_0c336d6c(3);
        }
      }
      (**(code **)(*(int *)(iRam201068a4 + 0x1c) + 0x18))(*(int *)(iRam201068a4 + 0x1c),1);
      wrist_list(1);
      FUN_0c130d20(1,0x2cb65148,(int)cRam20106aa8);
      break;
    }
    uStack_3c = 0x1c;
    uStack_38 = *(undefined4 *)(*(byte **)(iRam201068a4 + 0x1c) + 4);
    uStack_34 = (uint)**(byte **)(iRam201068a4 + 0x1c);
    uStack_2c = 2;
    uStack_30 = &uStack_3c;
    (**(code **)**(undefined4 **)(iRam201068a4 + 0x20))
              (*(undefined4 **)(iRam201068a4 + 0x20),&uStack_38,1);
    pbVar5 = *(byte **)(iVar1 + 0x1c);
    uStack_30 = &sStack_3a;
    uStack_38 = *(undefined4 *)(pbVar5 + 4);
    uStack_34 = CONCAT22(1,(ushort)*pbVar5);
    uStack_2c = 2;
    puVar3 = *(undefined4 **)(iVar1 + 0x20);
    (**(code **)*puVar3)(puVar3,&uStack_38);
  } while (sStack_3a != 0x5a49);
  FUN_0c12697c(iRam201068a4 + 0xf4);
  return;
}


