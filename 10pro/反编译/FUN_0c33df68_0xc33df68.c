// FUN_0c33df68 @ 0xc33df68  (thumb)

void FUN_0c33df68(int param_1,undefined4 param_2)

{
  byte bVar1;
  undefined1 uVar2;
  ushort uVar3;
  byte bVar4;
  undefined4 extraout_r1;
  char cVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  undefined8 uVar11;
  
  FUN_0c130d20(6,0x2cb67c54,0x2cd0680c,1);
  cVar5 = *(char *)(param_1 + 0x470);
  if (cVar5 == '\x01') {
    iVar9 = *(int *)(param_1 + 0x574);
    if (*(uint *)(param_1 + 0xf8) < *(uint *)(param_1 + 0xe8)) goto LAB_0c33e0d4;
    (**(code **)(iVar9 + 0x38))(param_1,0,*(uint *)(param_1 + 0xe8) + 1 & 0xff);
    (**(code **)(*(int *)(param_1 + 0x574) + 0x38))(param_1,1,0);
    (**(code **)(*(int *)(param_1 + 0x574) + 0x3c))(param_1,0);
    cVar5 = *(char *)(param_1 + 0x470);
    if (cVar5 == '\x05') {
      uVar6 = *(uint *)(param_1 + 0xe8);
      goto LAB_0c33e0bc;
    }
LAB_0c33e0cc:
    if (cVar5 == '\x06') {
      iVar9 = *(int *)(param_1 + 0xe8) - *(int *)(param_1 + 0xf4);
joined_r0x0c33e146:
      if (0 < iVar9) {
        uVar6 = 0;
        FUN_0c130d20(6,0x2cb67c6c,0x2cd0680c,iVar9,bRam20107030);
        do {
          iVar10 = *(int *)(*(int *)(param_1 + 0x584) + iVar9 * 4);
          iVar7 = (uint)bRam20107030 * 0x2c + iVar10 + uVar6;
          uVar3 = *(ushort *)(iVar10 + ((uint)bRam20107030 * 0x16 + uVar6) * 2 + 4);
          uVar2 = *(undefined1 *)(iVar7 + 0x14);
          bVar1 = *(byte *)(iVar7 + 0x1c);
          FUN_0c130d20(6,0x2cb67c94,0x2cd0680c,uVar6,uVar3,uVar2,bVar1);
          uVar8 = uVar6 & 0xff;
          bVar4 = (byte)uVar3;
          if ((uVar3 & 0x8000) != 0) {
            uVar11 = FUN_0c67ddd8(uVar3 & 0x7fff,extraout_r1,bVar4);
            uVar11 = _fusion_center_update_image
                               ((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0xb645a1cb,0x4023fdf3);
            fusion_center_subscribe_all((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0,0x3fe00000);
            bVar4 = FUN_0c67e45c();
            bVar4 = bVar4 | 0x80;
          }
          (**(code **)(*(int *)(param_1 + 0x574) + 0x38))(param_1,uVar8,bVar4);
          (**(code **)(*(int *)(param_1 + 0x574) + 0x3c))(param_1,uVar8,uVar2);
          uVar6 = uVar6 + 1;
          (**(code **)(*(int *)(param_1 + 0x574) + 0x98))
                    (param_1,uVar8,(uint)((ulonglong)bVar1 * 0x28f5c28f8 >> 0x25));
        } while (uVar6 != 8);
        (**(code **)(*(int *)(param_1 + 0x574) + 0x74))
                  (param_1,*(undefined1 *)
                            ((uint)bRam20107030 * 0x2c +
                             *(int *)(*(int *)(param_1 + 0x584) + iVar9 * 4) + 0x24));
      }
    }
  }
  else if (cVar5 == '\x05') {
    uVar6 = *(uint *)(param_1 + 0xe8);
    if (uVar6 <= *(uint *)(param_1 + 0xf8)) {
LAB_0c33e0bc:
      (**(code **)(*(int *)(param_1 + 0x574) + 0x34))(param_1,uVar6 & 0xff);
      cVar5 = *(char *)(param_1 + 0x470);
      goto LAB_0c33e0cc;
    }
  }
  else if (((cVar5 == '\x06') &&
           (uVar6 = *(uint *)(param_1 + 0xe8), uVar6 <= *(uint *)(param_1 + 0xf8))) &&
          (*(uint *)(param_1 + 0xf4) < uVar6)) {
    iVar9 = uVar6 - *(uint *)(param_1 + 0xf4);
    goto joined_r0x0c33e146;
  }
  iVar9 = *(int *)(param_1 + 0x574);
LAB_0c33e0d4:
  (**(code **)(iVar9 + 0x28))(param_1,param_2);
  (**(code **)(*(int *)(param_1 + 0x574) + 0x14))(param_1,1);
  return;
}


