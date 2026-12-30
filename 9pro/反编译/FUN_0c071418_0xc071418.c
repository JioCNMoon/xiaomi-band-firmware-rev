// FUN_0c071418 @ 0xc071418  (thumb)

undefined4 FUN_0c071418(void)

{
  int iVar1;
  int iVar2;
  int extraout_r1;
  uint uVar3;
  int iVar4;
  int in_r3;
  uint uVar5;
  int unaff_r5;
  undefined8 uVar6;
  
  FUN_0c06b0e8(0,0x2c5e5d5b,0x2c5e6f50);
  iVar4 = 0x2c5d8d27;
  FUN_0c064b8a(0x2c5e5b07,0x14d);
  iVar1 = *(int *)(iVar4 + 0x74);
  uVar6 = CONCAT44(extraout_r1,iVar1);
  if ((iVar1 == 0) || (extraout_r1 == 0xff)) {
    iVar4 = 0;
    uVar6 = FUN_0c064b8a(0x2c5e5b30,0xaa,0,*(undefined1 *)(in_r3 + unaff_r5),
                         *(undefined1 *)(in_r3 + unaff_r5));
  }
  uVar3 = (uint)((ulonglong)uVar6 >> 0x20);
  iVar2 = (int)uVar6 + uVar3 * 0x10;
  uVar5 = *(uint *)(iVar2 + 4);
  *(uint *)(iVar2 + 4) = uVar5 & 0xffff3fff;
  switch(iVar4) {
  case 0:
    goto code_r0x0c071480;
  case 1:
    uVar5 = uVar5 & 0xffff07ff | 0x800;
    break;
  case 2:
    uVar5 = uVar5 & 0xffff07ff | 0x1000;
    break;
  case 3:
  case 4:
    *(uint *)(iVar2 + 4) = uVar5 & 0xffff3fff | 0x4000;
    goto code_r0x0c071480;
  default:
    FUN_0c06b0e8(4,0x2c5e5d6f,0x2c5e6eb1);
    return 0xffffffff;
  }
  *(uint *)(iVar2 + 4) = uVar5;
code_r0x0c071480:
  *(uint *)(iVar1 + (short)((ulonglong)uVar6 >> 0x20) * 0x10 + 4) =
       uVar3 | *(uint *)(iVar2 + 4) & 0xff00ff00 | 0x10000;
  FUN_0c4784e8();
  return 0;
}


