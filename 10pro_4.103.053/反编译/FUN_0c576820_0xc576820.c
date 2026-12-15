// FUN_0c576820 @ 0xc576820  (thumb)

void FUN_0c576820(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  
  iVar6 = 0;
  FUN_0ca4ef40(6,0,0x2cc330fc,0x2cc32d6c,*(undefined4 *)(param_2 + 0xc),
               *(undefined4 *)(param_2 + 0x10));
  iVar4 = (*(uint *)(param_2 + 0xc) / 0x3c) * 0x3c;
  do {
    iVar8 = 0;
    uVar9 = 0x20;
    iVar7 = 0;
    do {
      uVar3 = iVar7 << 5;
LAB_0c57687c:
      do {
        uVar5 = uVar3;
        if ((uVar5 < 0x65) &&
           ((1 << (uVar5 + iVar8 & 0xff) & *(uint *)(param_2 + (iVar6 * 4 + iVar7 + 8) * 4 + 4)) !=
            0)) {
          uVar3 = uVar5 & 0xff;
          cVar1 = *(char *)(param_1 + 0xe);
          if (uVar3 - 1 < 100) {
            iVar2 = FUN_0c570828(param_1,uVar3,iVar4,0);
            if (iVar2 == 0) {
              FUN_0ca4ef40(4,0,0x2cc330e4,0x2cc32d6c,iVar4,uVar5);
            }
            else {
              FUN_0c5766b8(param_1,iVar4,uVar3,cVar1 == '\x02');
              iVar2 = FUN_0c576410(param_1);
              if (((iVar2 != 0) && (-1 < *(int *)(param_1 + 0x10))) && (cVar1 == '\x02')) {
                FUN_0c287554(*(int *)(param_1 + 0x10),param_1 + 0x78,uRam2ce06868);
                uVar3 = uVar5 + 1;
                if (uVar5 + 1 == uVar9) break;
                goto LAB_0c57687c;
              }
            }
          }
        }
        uVar3 = uVar5 + 1;
      } while (uVar5 + 1 != uVar9);
      uVar9 = uVar5 + 0x21;
      iVar7 = iVar7 + 1;
      iVar8 = iVar8 + -0x20;
    } while (iVar7 != 4);
    iVar6 = iVar6 + 1;
    iVar4 = iVar4 + 0x3c;
    if (iVar6 == 0xf) {
      return;
    }
  } while( true );
}


