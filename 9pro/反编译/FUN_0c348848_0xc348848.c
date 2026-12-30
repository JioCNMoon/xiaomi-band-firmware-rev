// FUN_0c348848 @ 0xc348848  (thumb)

undefined4 FUN_0c348848(char *param_1,undefined4 param_2,uint param_3)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  char cVar6;
  uint uVar7;
  uint unaff_r4;
  int unaff_r5;
  int *unaff_r8;
  uint uVar8;
  int in_lr;
  
  while( true ) {
    unaff_r4 = unaff_r4 + 1;
    param_1 = param_1 + 1;
    if (param_3 <= (unaff_r4 & 0xff)) break;
    bVar1 = *(byte *)(unaff_r5 + unaff_r4 * 2);
    uVar8 = (uint)bVar1;
    bVar2 = *(byte *)(in_lr + unaff_r4 * 2);
    uVar5 = (uint)bVar2;
    uVar7 = uVar8 - 0x30 & 0xff;
    if (9 < uVar7) {
      if (uVar8 - 0x41 < 6) {
        uVar7 = uVar8 - 0x37 & 0xff;
      }
      else if (uVar8 - 0x61 < 6) {
        uVar7 = (uint)(byte)(bVar1 + 0xa9);
      }
      else {
        uVar7 = 0;
      }
    }
    cVar6 = (char)(uVar7 << 4);
    if ((uVar5 - 0x30 & 0xff) < 10) {
      *param_1 = (char)(uVar5 - 0x30) + cVar6;
    }
    else if (uVar5 - 0x41 < 6) {
      *param_1 = (bVar2 - 0x37) + cVar6;
    }
    else {
      if (uVar5 - 0x61 < 6) {
        cVar6 = cVar6 + bVar2 + 0xa9;
      }
      *param_1 = cVar6;
    }
  }
  iVar3 = (**(code **)(*unaff_r8 + 0x14))(uRam200d55fc);
  if (iVar3 == 0) {
    FUN_0c070790();
  }
  else {
    iVar4 = FUN_0c3413d0(7);
    if (iVar4 != 0) {
      FUN_0c06b0e8(7,0x2c703008,iVar3);
    }
  }
  return 0;
}


