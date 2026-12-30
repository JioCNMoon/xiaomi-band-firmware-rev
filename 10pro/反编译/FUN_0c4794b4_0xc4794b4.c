// FUN_0c4794b4 @ 0xc4794b4  (thumb)

void FUN_0c4794b4(void)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint unaff_r4;
  byte *pbVar6;
  int *unaff_r6;
  int unaff_r7;
  int *unaff_r9;
  uint uStack00000000;
  
  do {
    uStack00000000 = unaff_r4;
    FUN_0c12a8bc();
    iVar3 = FUN_0c475c6c();
    if (iVar3 == 0x48) {
      iVar3 = FUN_0c475c80();
      if (iVar3 == 0x48) {
        uStack00000000 = *(uint *)(unaff_r7 + 0x40);
        FUN_0c130d20(4,0x2cba353c,0x2cba48a8,0x2cd22f28);
        iVar3 = FUN_0c477854(unaff_r7 + 8);
        if (iVar3 != 0) {
          iVar4 = *(int *)(iVar3 + 0x34);
          if (iVar3 + 0x30 != iVar4) {
            iVar5 = *(int *)(iVar4 + 4);
            do {
              iVar2 = iVar5;
              if (*(int *)(unaff_r7 + 0x1c) == *(int *)(iVar4 + -0x28)) {
                if (*(char *)(iVar4 + -0x14) == *(char *)(unaff_r7 + 0x30)) goto joined_r0x0c4794a2;
                iVar5 = *(int *)(iVar2 + 4);
              }
              else {
                iVar5 = *(int *)(iVar2 + 4);
              }
              iVar4 = iVar2;
            } while (iVar3 + 0x30 != iVar2);
          }
        }
        iVar3 = func_0x0c4c7a40(0x48);
        if (iVar3 == 0) {
          FUN_0c130d20(3,0x2cba281c,0x2cba2854,0x2cd22f14);
        }
        else {
          func_0x0c4c9520(iVar3,0,0x48);
          func_0x0c4c89d0(iVar3,unaff_r7 + 8,0x38);
          FUN_0c130d20(6,0x2cba3300,0x2cba48a8,0x2cd22f14);
          *(undefined4 *)(iVar3 + 0x18) = 0;
          if (*unaff_r6 != 0xaa) {
            *unaff_r6 = 0xaa;
          }
          *(uint *)(iVar3 + 0x38) = unaff_r4;
          FUN_0c47790c(iVar3);
          *unaff_r9 = *unaff_r9 + 1;
        }
      }
      else {
        FUN_0c130d20(4,0x2cba3520,0x2cba48a8,0x2cd22f28);
      }
    }
joined_r0x0c4794a2:
    if (unaff_r4 == 0x13) break;
    unaff_r6 = unaff_r6 + 1;
    unaff_r4 = unaff_r4 + 1;
    func_0x0c4c8980();
  } while( true );
  iVar3 = FUN_0c3ff4a4();
  if (iVar3 != 0) {
    FUN_0c130d20(6,0x2cba3594,0x2cba3580,0x2cd22f60);
    func_0x0c4c8980(unaff_r7 + 8,0,0x38);
    *(undefined1 *)(unaff_r7 + 0x10) = 1;
    *(undefined4 *)(unaff_r7 + 0xc) = 8;
    *(undefined4 *)(unaff_r7 + 0x1c) = 0x100;
    *(undefined1 *)(unaff_r7 + 0x30) = 2;
    FUN_0c479390(unaff_r7 + 8);
  }
  *(undefined4 *)(unaff_r7 + 8) = 0x3020100;
  *(undefined1 *)(unaff_r7 + 0xe) = 6;
  *(undefined2 *)(unaff_r7 + 0xc) = 0x504;
  FUN_0c9e5158(0x11,0x10,&UNK_0c537a6d,0);
  pbVar6 = (byte *)(unaff_r7 + 7);
  do {
    while( true ) {
      pbVar6 = pbVar6 + 1;
      bVar1 = *pbVar6;
      iVar3 = FUN_0c9e5158(0x11,(uint)bVar1,&UNK_0c53a1c1,0);
      if (iVar3 != 0) break;
      uStack00000000 = (uint)bVar1;
      FUN_0c130d20(3,0x2cb8b7cc,0x2cba2854,0x2cd22ee8);
      if ((byte *)(unaff_r7 + 0xe) == pbVar6) goto LAB_0c47954e;
    }
  } while ((byte *)(unaff_r7 + 0xe) != pbVar6);
LAB_0c47954e:
  uRam20111388 = 1;
  FUN_0c981450(0x3d,&UNK_0c537b5d,0);
  return;
}


