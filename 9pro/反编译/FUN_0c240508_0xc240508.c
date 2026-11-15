//  @ 0xc240508  (thumb)

void FUN_0c240508(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int *unaff_r4;
  int unaff_r5;
  undefined4 uVar4;
  int iVar5;
  undefined4 *unaff_r7;
  int iVar6;
  int iVar7;
  int iVar8;
  
  do {
    func_0x0c1bba44(param_1,1);
    iVar6 = unaff_r5;
    do {
      unaff_r5 = iVar6 + 1;
      if (unaff_r5 == 0xf) {
        if (bRam200cc13c != 0) {
          iVar6 = *unaff_r4;
          if (*(int *)(iVar6 + 4) == 0) {
            uVar1 = func_0x0c1debbc(uRam200cc158);
            *(undefined4 *)(iVar6 + 4) = uVar1;
            func_0x0c2eee14(*(undefined4 *)(*unaff_r4 + 4),0x200c90a0,0xff,0);
            func_0x0c1c303a(*(undefined4 *)(*unaff_r4 + 4),0xff666666,0);
          }
          func_0x0c1bbaba(*(undefined4 *)(*unaff_r4 + 4),1);
          func_0x0c1baf58(*(undefined4 *)(*unaff_r4 + 4),0x172,0x28);
          uVar4 = *(undefined4 *)(*unaff_r4 + 4);
          uVar1 = func_0x0c0645e0(0x2c6a8e5f);
          func_0x0c1e3e08(uVar4,uVar1);
          func_0x0c1c308a(*(undefined4 *)(*unaff_r4 + 4),2,0);
          func_0x0c1e44d8(*(undefined4 *)(*unaff_r4 + 4),0);
          func_0x0c1bafe2(*(undefined4 *)(*unaff_r4 + 4),2,0);
          iVar6 = 0;
          while (iVar6 < (int)(uint)bRam200cc13c) {
            iVar5 = iVar6 + 2;
            unaff_r7[1] = iVar6 * 0x47 + iRam200cc138;
            iVar7 = iVar6 * 4;
            if (*(int *)(*unaff_r4 + iVar5 * 4) != 0) {
              func_0x0c1c2784();
              iVar3 = *unaff_r4 + iVar7;
              *(undefined4 *)(iVar3 + 8) = 0;
              *(undefined4 *)(iVar3 + 0x80) = 0;
              *(undefined4 *)(iVar3 + 0x44) = 0;
            }
            iVar8 = *unaff_r4;
            uVar1 = func_0x0c1f02b4(uRam200cc158);
            iVar3 = *unaff_r4;
            *(undefined4 *)(iVar8 + iVar5 * 4) = uVar1;
            func_0x0c1baf58(*(undefined4 *)(iVar3 + iVar5 * 4),0x1a2,0x78);
            func_0x0c2eee14(*(undefined4 *)(*unaff_r4 + iVar5 * 4),0x200c90a8,0xff,0x90000);
            func_0x0c1f5ad4(*(undefined4 *)(*unaff_r4 + iVar5 * 4),0x2c6a5a74,unaff_r7[1] + 6);
            func_0x0c1c1158(*(undefined4 *)(*unaff_r4 + iVar5 * 4),&UNK_0c2c3a01,7,iVar6);
            func_0x0c24995c(*(undefined4 *)(*unaff_r4 + iVar5 * 4),0xeb);
            iVar3 = iVar6 + 0x10;
            iVar8 = *unaff_r4 + iVar7;
            if (*(int *)(iVar8 + 0x44) == 0) {
              uVar1 = *(undefined4 *)(iVar8 + 8);
              *unaff_r7 = 0;
              uVar1 = func_0x0c3bda64(uVar1);
              iVar2 = *unaff_r4;
              uVar4 = *unaff_r7;
              *(undefined4 *)(iVar8 + 0x44) = uVar1;
              func_0x0c1c2f4a(*(undefined4 *)(iVar2 + iVar3 * 4 + 4),uVar4);
              iVar8 = iVar3 * 4;
              func_0x0c3bda96(*(undefined4 *)(*unaff_r4 + iVar8 + 4),0x2c6a8e76);
              func_0x0c1baf58(*(undefined4 *)(*unaff_r4 + iVar8 + 4),0x30);
              func_0x0c1c1158(*(undefined4 *)(*unaff_r4 + iVar8 + 4),&UNK_0c2c3a01,7,iVar6);
            }
            iVar2 = *unaff_r4 + iVar7;
            iVar8 = *(int *)(iVar2 + 0x80);
            if (*(char *)(unaff_r7[1] + 0x46) == '\x01') {
              if (iVar8 == 0) {
                uVar1 = *(undefined4 *)(iVar2 + 8);
                unaff_r7[1] = iVar2;
                uVar1 = func_0x0c1f0478(uVar1);
                *(undefined4 *)(unaff_r7[1] + 0x80) = uVar1;
              }
              func_0x0c1bba44(*(undefined4 *)(*unaff_r4 + iVar3 * 4 + 4),1);
              iVar3 = iVar6 + 0x20;
              func_0x0c1bbaba(*(undefined4 *)(*unaff_r4 + iVar3 * 4),1);
              func_0x0c1f041c(*(undefined4 *)(*unaff_r4 + iVar3 * 4));
              func_0x0c44f130(*(undefined4 *)(*unaff_r4 + iVar3 * 4),0x99);
              iVar3 = *(int *)(*unaff_r4 + iVar3 * 4);
              iVar8 = (int)*(short *)(iVar3 + 0x2c);
              if (iVar8 != 0) {
                func_0x0c1def2c(iVar3,0x2400 / iVar8 & 0xffff);
              }
              uVar4 = *(undefined4 *)(*unaff_r4 + iVar7 + 8);
              uVar1 = *(undefined4 *)(*unaff_r4 + iVar7 + 0x80);
            }
            else {
              if (iVar8 != 0) {
                func_0x0c1bba44(iVar8,1);
                func_0x0c1d8710(*(undefined4 *)(*unaff_r4 + (iVar6 + 0x20) * 4),&UNK_0c26f575);
              }
              iVar3 = *(int *)(*unaff_r4 + iVar3 * 4 + 4);
              if (iVar3 != 0) {
                func_0x0c1bbaba(iVar3,1);
              }
              func_0x0c4333e4(*(undefined4 *)(*unaff_r4 + iVar5 * 4),0xff222222);
              uVar4 = *(undefined4 *)(*unaff_r4 + iVar7 + 8);
              uVar1 = *(undefined4 *)(*unaff_r4 + iVar7 + 0x44);
            }
            func_0x0c1bc8b8(uVar1,uVar4,1,0x15a);
            func_0x0c1bbaba(*(undefined4 *)(*unaff_r4 + iVar5 * 4),1);
            iVar7 = *unaff_r4;
            if (iVar6 == 0) {
              uVar4 = *(undefined4 *)(iVar7 + 4);
              uVar1 = *(undefined4 *)(iVar7 + 8);
            }
            else {
              uVar4 = *(undefined4 *)(iVar7 + (iVar6 + 1) * 4);
              uVar1 = *(undefined4 *)(iVar7 + iVar5 * 4);
            }
            func_0x0c1bc8b8(uVar1,uVar4,0xe,0);
            iVar6 = iVar6 + 1;
          }
        }
        return;
      }
      param_1 = *(int *)(*unaff_r4 + (iVar6 + 3) * 4);
      iVar6 = unaff_r5;
    } while (param_1 == 0);
  } while( true );
}


