// FUN_0c339990 @ 0xc339990  (thumb)

void FUN_0c339990(void)

{
  byte *pbVar1;
  short sVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined2 uStack_20;
  byte bStack_1e;
  
  if (pbRam20106e3c[1] != 0) {
    FUN_0c130d20(3,0x2cb65fdc,0x2cd060cc);
    return;
  }
  if ((*pbRam20106e3c & 6) != 6) {
    FUN_0c130d20(7,0x2cb66070,0x2cd060cc);
    return;
  }
  iVar6 = 2;
  do {
    uStack_20 = 0x48d0;
    (**(code **)(pbRam20106e3c + 0x70))(0x5a,&uStack_20,2);
    FUN_0c0ee7f0(100);
    sVar2 = (**(code **)(pbRam20106e3c + 0x74))(0x5a,&uStack_20,2,&uStack_20,3);
    if (sVar2 == 0) {
      uVar5 = (uint)(byte)uStack_20;
      if (((uVar5 & 0x70) == 0x20) && ((uVar5 & 0xf) < 10)) {
        uVar4 = (uint)uStack_20._1_1_;
        uVar3 = (uint)bRam20106e3a;
        *(uint *)(pbRam20106e3c + 0x14) = uVar5 & 0xf0;
        if (uVar3 != (uVar4 << 0x1d) >> 0x1f) {
          id_list();
          uVar4 = (uint)uStack_20._1_1_;
        }
        if ((uint)bRam20106e39 != (uVar4 & 1)) {
          reminder_list();
          uVar4 = (uint)uStack_20._1_1_;
        }
        if ((uint)bRam20106e38 != (uVar4 << 0x1e) >> 0x1f) {
          focus_data_v2();
          uVar4 = (uint)uStack_20._1_1_;
        }
        if (0xf < uVar4) {
          FUN_0c130d20(3,0x2cb66038,0x2cd060cc);
        }
        if (1 < bStack_1e) {
          FUN_0c130d20(3,0x2cb66054,0x2cd060cc);
        }
        goto LAB_0c339a4a;
      }
      FUN_0c0ee804(2);
    }
    if (iVar6 == 1) {
      YUV_TILED_INPUT(0x393981d6,0x2cb6511c,0x2cb6600c,0,(byte)uStack_20);
      work_data();
      (**(code **)(pbRam20106e3c + 0xa4))(0);
      FUN_0c0ee804(2);
      (**(code **)(pbRam20106e3c + 0xa4))(1);
      FUN_0c0ee804(2);
      (**(code **)(pbRam20106e3c + 0xa8))(0x28,1);
      pbVar1 = pbRam20106e3c;
      pbVar1[0x14] = 0;
      pbVar1[0x15] = 0;
      pbVar1[0x16] = 0;
      pbVar1[0x17] = 0;
      pbVar1[0x18] = 0;
      pbVar1[0x19] = 0;
      pbVar1[0x1a] = 0;
      pbVar1[0x1b] = 0;
      FUN_0c130d20(7,0x2cb66014,0x2cd060cc);
LAB_0c339a4a:
      iVar6 = *(int *)(pbRam20106e3c + 0x14);
      if ((((uint)*pbRam20106e3c << 0x1a) >> 0x1e == 3) && (iVar6 != 0xa0)) {
        (**(code **)(pbRam20106e3c + 0x9c))();
        iVar6 = *(int *)(pbRam20106e3c + 0x14);
      }
      *(int *)(pbRam20106e3c + 0x18) = iVar6;
      return;
    }
    iVar6 = 1;
  } while( true );
}


