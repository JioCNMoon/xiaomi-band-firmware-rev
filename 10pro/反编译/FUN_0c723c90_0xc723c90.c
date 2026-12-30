// FUN_0c723c90 @ 0xc723c90  (thumb)

void FUN_0c723c90(void)

{
  char cVar1;
  uint uVar2;
  uint unaff_r4;
  byte *unaff_r5;
  byte *pbVar3;
  int unaff_r6;
  uint unaff_r7;
  byte *unaff_r8;
  uint uVar4;
  undefined8 uVar5;
  undefined4 in_stack_0000000c;
  
  do {
    pbVar3 = unaff_r5 + 1;
    if (*unaff_r5 == unaff_r4) {
      uVar4 = (uint)*(byte *)(unaff_r6 + 0x16);
      uVar2 = FUN_0c714708();
      if (3 < uVar2) {
        FUN_0c6427d0(0x2cc29574);
      }
      if (unaff_r7 == uVar4) {
        uVar2 = FUN_0c714708(0x2cc28970);
        if (3 < uVar2) {
          FUN_0c6427d0(0x2cc295c0);
        }
      }
      else {
        if (uVar4 < unaff_r7) {
          uVar2 = unaff_r7 - uVar4 & 0xff;
          in_stack_0000000c._3_1_ = 5;
          uVar5 = FUN_0c67ddd8(uVar2);
          _fusion_center_update_image((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),0,0x40190000);
          cVar1 = FUN_0c67e45c();
LAB_0c723cd0:
          if (unaff_r7 == 100) goto LAB_0c723d30;
          if (cVar1 == '\0') {
            cVar1 = '\x01';
          }
        }
        else {
          uVar2 = uVar4 - unaff_r7 & 0xff;
          in_stack_0000000c._3_1_ = 6;
          uVar5 = FUN_0c67ddd8(uVar2);
          _fusion_center_update_image((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),0,0x40190000);
          cVar1 = FUN_0c67e45c();
          if (unaff_r7 != 0) goto LAB_0c723cd0;
LAB_0c723d30:
          cVar1 = cVar1 + '\x01';
        }
        uVar4 = FUN_0c714708();
        if (3 < uVar4) {
          FUN_0c6427d0(0x2cc295f0,in_stack_0000000c._3_1_,uVar2,cVar1);
        }
        FUN_0c642a68(*(undefined2 *)(unaff_r6 + 0x10),*(undefined2 *)(unaff_r6 + 0x12),
                     (int)&stack0x0000000c + 3,1);
      }
    }
    unaff_r5 = pbVar3;
    if (unaff_r8 == pbVar3) {
      return;
    }
  } while( true );
}


