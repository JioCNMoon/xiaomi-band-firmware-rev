// FUN_0c0e5248 @ 0xc0e5248  (thumb)

void FUN_0c0e5248(int *param_1)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined4 uStack_148;
  undefined1 auStack_144 [28];
  undefined1 uStack_128;
  undefined4 uStack_8c;
  undefined1 auStack_58 [60];
  
  FUN_0c09986c();
  iVar6 = *param_1;
  if (iVar6 == 0) {
    uVar3 = 0x2c63ff3f;
  }
  else {
    iVar2 = FUN_0c0e9a58(*(undefined4 *)(iVar6 + 4));
    if (iVar2 != -1) {
      iVar5 = iVar2 * 0x2f8;
      if (*(int *)(iVar5 + 0x200ba7e0) != 0) {
        FUN_0c070790();
        *(undefined4 *)(iVar5 + 0x200ba7e0) = 0;
        *(undefined4 *)(iVar5 + 0x200ba7e4) = 0;
      }
      iVar5 = param_1[0xb];
      if (iVar5 < 0) {
        uVar3 = FUN_0c090b8c(iVar5);
        FUN_0c06b0e8(3,0x2c63ffaa,0x2c7439c5,0x2c64154d,iVar5,uVar3);
      }
      else {
        func_0x0c4349c0(&uStack_148,0,0x128);
        auStack_144[0] = 6;
        uStack_8c = *(undefined4 *)(iVar2 * 0x2f8 + 0x200ba54c);
        uStack_128 = 0xf;
        FUN_0c09cea0(auStack_58);
        FUN_0c09986c(&uStack_148);
      }
      uVar4 = param_1[0xb];
      if (-1 < (int)uVar4) {
        bVar1 = *(byte *)(iVar2 * 0x2f8 + 0x200ba77d);
        if ((bVar1 >> 4 == 2) && ((bVar1 & 0xf) != 0xf)) {
          uStack_148 = 0;
          func_0x0c4349c0(auStack_144,0,0xfb);
          FUN_0c068350(&uStack_148,0xff,0x2c69c717,*(undefined4 *)(iVar2 * 0x2f8 + 0x200ba790));
          iVar5 = FUN_0c417d3a(0x2c63ffdc,&uStack_148);
          if (iVar5 != 0) {
            FUN_0c06b0e8(3,0x2c63fff1,0x2c7439c5,0x2c64154d,iVar5);
          }
          if (*(char *)(iVar2 * 0x2f8 + 0x200ba7d8) != '\0') {
            *(undefined1 *)(iVar2 * 0x2f8 + 0x200ba7d8) = 0;
            interconnect_subscribe_init(iVar2,1);
          }
        }
      }
      (**(code **)(iVar6 + 0x18))(*(undefined4 *)(iVar6 + 4),uVar4 | (int)uVar4 >> 0x1f);
      goto LAB_0c0e526c;
    }
    uVar3 = 0x2c63ff69;
  }
  FUN_0c06b0e8(3,uVar3,0x2c7439c5,0x2c64154d);
LAB_0c0e526c:
  sync_regularity_cr_status();
  return;
}


