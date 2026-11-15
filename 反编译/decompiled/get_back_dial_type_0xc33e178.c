/* get_back_dial_type @ 0xc33e178 */

void get_back_dial_type(void)

{
  ushort uVar1;
  byte *pbVar2;
  undefined4 extraout_r1;
  char cVar3;
  code *in_r3;
  int unaff_r4;
  int iVar4;
  int unaff_r7;
  undefined4 unaff_r9;
  int iVar5;
  undefined8 uVar6;
  
  (*in_r3)();
  cVar3 = *(char *)(unaff_r4 + 0x470);
  if (cVar3 == '\x05') {
    (**(code **)(*(int *)(unaff_r4 + 0x574) + 0x34))();
    cVar3 = *(char *)(unaff_r4 + 0x470);
  }
  pbVar2 = pbRam0c33e1c4;
  if ((cVar3 == '\x06') &&
     (iVar5 = *(int *)(unaff_r4 + 0xe8) - *(int *)(unaff_r4 + 0xf4), 0 < iVar5)) {
    iVar4 = 0;
    func_0x0c130d74(6,uRam0c33e1b4,uRam0c33e1ac,iVar5);
    *(int *)(unaff_r7 + 8) = iVar5;
    *(int *)(unaff_r7 + 0xc) = iVar5 * 4;
    *(undefined4 *)(unaff_r7 + 4) = unaff_r9;
    do {
      uVar1 = *(ushort *)
               (*(int *)(*(int *)(unaff_r4 + 0x584) + *(int *)(unaff_r7 + 0xc)) +
                ((uint)*pbVar2 * 0x16 + iVar4) * 2 + 4);
      func_0x0c130d74(6,uRam0c33e1b8,uRam0c33e1ac,iVar4);
      if ((uVar1 & 0x8000) != 0) {
        uVar6 = func_0x0c67de2c(uVar1 & 0x7fff,extraout_r1,(char)uVar1);
        uVar6 = func_0x0c67e154((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),uRam0c33e1a4,uRam0c33e1a8
                               );
        func_0x0c67db94((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),0,uRam0c33e1bc);
        func_0x0c67e4b0();
      }
      (**(code **)(*(int *)(unaff_r4 + 0x574) + 0x38))();
      (**(code **)(*(int *)(unaff_r4 + 0x574) + 0x3c))();
      iVar4 = iVar4 + 1;
      (**(code **)(*(int *)(unaff_r4 + 0x574) + 0x98))();
    } while (iVar4 != 8);
    (**(code **)(*(int *)(unaff_r4 + 0x574) + 0x74))();
  }
  (**(code **)(*(int *)(unaff_r4 + 0x574) + 0x28))();
  (**(code **)(*(int *)(unaff_r4 + 0x574) + 0x14))();
  return;
}

