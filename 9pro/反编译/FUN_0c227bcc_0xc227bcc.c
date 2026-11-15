//  @ 0xc227bcc  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0c2a7cae) overlaps instruction at (ram,0x0c2a7cac)
    */

void FUN_0c227bcc(void)

{
  byte *pbVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 extraout_r1;
  undefined *puVar4;
  undefined4 *puVar5;
  undefined *puVar6;
  int iVar7;
  undefined *unaff_r6;
  int iVar8;
  
  pbVar1 = (byte *)FUN_0c220f4c();
  iVar8 = iRam200cb7ec;
  pbRam200cb7a0 = pbVar1;
  if ((iRam200cb7ec == 0) || (pbVar1 == (byte *)0x0)) {
    func_0x0c06b0e8(6,0x2c69f016,0x2c69f009,0x2c6a0d3c);
  }
  else {
    FUN_0c2259b4(pbVar1 + 1);
    if (*(ushort *)(pbVar1 + 0x84) < *(ushort *)(pbVar1 + 0x82)) {
      *pbVar1 = 0;
    }
    else {
      puVar5 = (undefined4 *)(uint)*pbVar1;
      uVar3 = extraout_r1;
      puVar4 = &UNK_0c227c4c;
      puVar6 = (undefined *)0x200cb7a0;
      switch(puVar5) {
      case (undefined4 *)0x0:
      case (undefined4 *)0x1:
      case (undefined4 *)0x4:
      case (undefined4 *)0x5:
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      case (undefined4 *)0x3:
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      case (undefined4 *)0x6:
        func_0x0c2a30ec(extraout_r1,*puVar5);
        iVar7 = iRam200cb8e4;
        if (iRam200cb8e4 == 0) {
          iRam200cb8e4 = func_0x0c1debbc(iVar8);
          uVar2 = *(undefined4 *)(*(int *)pbVar1 + 0x18);
          uVar3 = func_0x0c0645e0(0x2c6d0ab6);
          func_0x0c1e3e08(uVar2,uVar3);
          func_0x0c1c308a(*(undefined4 *)(*(int *)pbVar1 + 0x18),2,0);
          uVar2 = *(undefined4 *)(*(int *)pbVar1 + 0x18);
          uVar3 = func_0x0c2f3b20(0x200c90a8);
          func_0x0c1c305a(uVar2,uVar3,0);
        }
        else {
          uVar3 = func_0x0c0645e0(0x2c6d0ab6);
          func_0x0c1e3e08(iVar7,uVar3);
          func_0x0c1bbaba(*(undefined4 *)(*(int *)pbVar1 + 0x18),1);
        }
        iVar8 = *(int *)pbVar1;
        if (*(int *)(iVar8 + 0x1c) == 0) {
          uVar3 = func_0x0c1debbc(*(undefined4 *)(iVar8 + 0x30));
          iVar7 = *(int *)pbVar1;
          *(undefined4 *)(iVar8 + 0x1c) = uVar3;
          func_0x0c1b913a(*(undefined4 *)(iVar7 + 0x1c),0x110);
          uVar2 = *(undefined4 *)(*(int *)pbVar1 + 0x1c);
          uVar3 = func_0x0c2f3b20(0x200c9c9c);
          func_0x0c1c305a(uVar2,uVar3,0);
          func_0x0c1c303a(*(undefined4 *)(*(int *)pbVar1 + 0x1c),0xff999999,0);
          func_0x0c1c308a(*(undefined4 *)(*(int *)pbVar1 + 0x1c),2,0);
        }
        else {
          func_0x0c1bbaba(*(int *)(iVar8 + 0x1c),1);
        }
        puVar5 = *(undefined4 **)pbVar1;
        uVar3 = 0x2c6d0ac7;
        puVar4 = unaff_r6;
        puVar6 = unaff_r6;
      case (undefined4 *)0x2:
        uVar2 = puVar5[7];
        uVar3 = func_0x0c0645fa(0x2c6d0ade,uVar3,puVar4);
        func_0x0c1e4450(uVar2,uVar3,puVar6);
        func_0x0c1bafe2(*(undefined4 *)(*(int *)pbVar1 + 0x1c),5,0,0xffffffdc);
        func_0x0c1bc8b8(*(undefined4 *)(*(int *)pbVar1 + 0x18),
                        *(undefined4 *)(*(int *)pbVar1 + 0x1c),0xb,0,0xfffffffc);
        iVar7 = *(int *)pbVar1;
        iVar8 = *(int *)(iVar7 + 0x34);
        if (iVar8 == 0) {
          uVar3 = func_0x0c1da288(&UNK_0c323d7d,3000);
          *(undefined4 *)(iVar7 + 0x34) = uVar3;
        }
        else {
          *(byte *)(iVar8 + 0x14) = *(byte *)(iVar8 + 0x14) & 0xfe;
          func_0x0c1d86bc();
          func_0x0c1dbae8(*(undefined4 *)(*(int *)pbVar1 + 0x34));
        }
        return;
      }
    }
    func_0x0c1e17d8(iVar8,0x2c69f06d);
    uVar3 = uRam200cb8cc;
    uRam200cb7f0 = 2;
    uVar2 = func_0x0c0645e0(0x2c69ec8c);
    func_0x0c1e3e08(uVar3,uVar2);
    uVar3 = uRam200cb8d4;
    uVar2 = func_0x0c0645e0(0x2c69eca1);
    func_0x0c1e3e08(uVar3,uVar2);
    if (cRam200cb7c0 == '\0') {
      func_0x0c473e9c();
    }
    else if (iRam200cb6c8 == 0) {
      iRam200cb6c8 = func_0x0c1da288(&UNK_0c2a6f0d,200);
    }
    if (*pbRam200cb7a0 == 2) {
      func_0x0c473e9c();
    }
    else if (*pbRam200cb7a0 == 3) {
      FUN_0c227260();
    }
    else {
      FUN_0c227260();
      func_0x0c1dca2a(uRam200cb6c0,1);
    }
  }
  return;
}


