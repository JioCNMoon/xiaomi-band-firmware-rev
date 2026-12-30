// FUN_0c3f22a4 @ 0xc3f22a4  (thumb)

undefined4 FUN_0c3f22a4(int *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  bool bVar7;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  iVar2 = param_1[5];
  if (iVar2 == 0) {
    FUN_0c130d20(3,0x2cb82068,0x2cb84108,0x2cb840dc);
  }
  else {
    uVar5 = uRam200ceb78;
    if (*(code **)(*param_1 + 0x24) != (code *)&UNK_0c4b2119) {
      uVar5 = (**(code **)(*param_1 + 0x24))();
    }
    iVar2 = FUN_0c12a8bc(param_1 + 6,0x7f,0x2cb84194,iVar2 + 0x20,uVar5);
    if (0 < iVar2) {
      iVar2 = aKz(param_1 + 6,0x2ccba568);
      param_1[2] = iVar2;
    }
    iVar4 = param_1[5];
    iVar2 = FUN_0c176564(param_1[0x28],0x2cb841a0);
    if (iVar2 == 0) {
      FUN_0c130d20(3,0x2cb841ac,0x2cb84108,0x2cb840dc);
    }
    else {
      if (*(char *)(iVar4 + 0xb5) == '\x02') {
        uVar5 = 0x2cb82244;
      }
      else if (*(char *)(iVar4 + 0xb5) == '\x01') {
        uVar5 = 0x2cb8223c;
      }
      else {
        uVar5 = 0x2cb82234;
      }
      FUN_0c176490(iVar2,0x2cc61318,iVar4 + 0xa4);
      uVar1 = FUN_0c67ddb8(*(undefined2 *)(iVar4 + 0xb6));
      FUN_0c1763a8(uVar1,iVar2,0x2cc9d350);
      uVar1 = FUN_0c67ddfc(*(undefined4 *)(iVar4 + 0xb8));
      FUN_0c1763a8(uVar1,iVar2,0x2cc9d258);
      uVar1 = FUN_0c67ddb8(*(undefined1 *)(iVar4 + 0xb4));
      FUN_0c1763a8(uVar1,iVar2,0x2cb841d0);
      FUN_0c176490(iVar2,0x2cb841d4,uVar5);
      iVar2 = FUN_0c176564(param_1[0x28],0x2cb841dc);
      if (iVar2 == 0) {
        FUN_0c130d20(3,0x2cb841e4,0x2cb84108,0x2cb840dc);
      }
      else {
        FUN_0c176490(iVar2,0x2cb84208,0x2cb84204);
        iVar2 = FUN_0c176564(param_1[0x28],0x2cb84210);
        if (iVar2 == 0) {
          FUN_0c130d20(3,0x2cb8421c,0x2cb84108,0x2cb840dc);
        }
        else {
          uStack_34 = 0;
          uStack_30 = 0;
          uStack_2c = 0;
          FUN_0c176490(iVar2,0x2cb84240,iVar4 + 0xbc);
          FUN_0c176490(iVar2,0x2cb8424c,iVar4 + 0xfc);
          FUN_0c12a8bc(&uStack_34,0xb,0x2cb75ab0,*(undefined4 *)(param_1[5] + 0x10));
          FUN_0c176490(iVar2,0x2cb84258,&uStack_34);
          if (param_2 == (undefined4 *)0x0) {
            uVar5 = FUN_0c131664(0);
          }
          else {
            uVar5 = *param_2;
          }
          FUN_0c12a8bc(&uStack_34,0xb,0x2cb75ab0,uVar5);
          FUN_0c176490(iVar2,0x2cb84264,&uStack_34);
          FUN_0c176490(iVar2,0x2cc35d68,(*(byte *)(param_1[5] + 0x150) - 1) * 10 + 0x200ce89c);
          iVar2 = FUN_0c176564(param_1[0x28],0x2cb84270);
          if (iVar2 != 0) {
            iVar4 = param_1[5];
            piVar3 = *(int **)(iVar4 + 0x14);
            do {
              while( true ) {
                if ((int *)(iVar4 + 0x18) == piVar3) {
                  FUN_0c12b198(param_1[2],0);
                  uVar5 = FUN_0c175efc(param_1[0x28]);
                  FUN_0c12b9ac(param_1[2],0x2ccbbf4c,uVar5);
                  FUN_0c176b20(uVar5);
                  FUN_0c3ee740(param_1);
                  png_set_keep_unknown_chunks(param_1[0x28]);
                  param_1[0x28] = 0;
                  return 0;
                }
                piVar6 = (int *)piVar3[7];
                uStack_34 = 0;
                uStack_30 = 0;
                FUN_0c12a8bc(&uStack_34,7,0x2cb84298,(char)piVar6[1]);
                uVar5 = (**(code **)(*piVar6 + 0x24))(piVar6);
                FUN_0c176490(iVar2,uVar5,&uStack_34);
                piVar6 = (int *)piVar3[1];
                if ((int *)piVar3[1] == (int *)0x0) break;
                do {
                  piVar3 = piVar6;
                  piVar6 = (int *)*piVar3;
                } while (piVar6 != (int *)0x0);
              }
              do {
                piVar6 = (int *)piVar3[2];
                bVar7 = piVar3 == (int *)*piVar6;
                piVar3 = piVar6;
                if (bVar7) break;
                piVar3 = (int *)piVar6[2];
              } while (piVar6 != (int *)*piVar3);
            } while( true );
          }
          FUN_0c130d20(3,0x2cb84278,0x2cb84108,0x2cb840dc);
        }
      }
    }
  }
  return 0xffffffff;
}


