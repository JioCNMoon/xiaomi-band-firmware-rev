// FUN_0c8663f4 @ 0xc8663f4  (thumb)

undefined4
FUN_0c8663f4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  
  iVar2 = FUN_0c20010c();
  if (iVar2 != 0) {
    uVar3 = FUN_0ca9d3a0(param_3,param_4);
    iVar4 = FUN_0c1ffaf8(uVar3,iVar2,0x2cc3c42c);
    if (((iVar4 != 0) && (iVar4 = FUN_0c1ffcb4(iVar2,0x2cc80fcc), iVar4 != 0)) &&
       (iVar5 = FUN_0c1ffbe0(iVar4,0x2cbcb1c8,*(undefined4 *)(param_1 + 0xc)), iVar5 != 0)) {
      uVar3 = FUN_0ca9d318(*(undefined4 *)(param_5 + 4));
      iVar5 = FUN_0c1ffaf8(uVar3,iVar4,0x2ccc01e0);
      if (iVar5 != 0) {
        uVar3 = FUN_0ca9d318(*(undefined4 *)(param_5 + 8));
        iVar5 = FUN_0c1ffaf8(uVar3,iVar4,0x2ccc01f8);
        if (iVar5 != 0) {
          uVar3 = FUN_0ca9d338(*(undefined4 *)(param_5 + 0xc));
          iVar5 = FUN_0c1ffaf8(uVar3,iVar4,0x2cbe39ac);
          if (((iVar5 != 0) && (*(int *)(param_5 + 0xc) == 0)) &&
             ((iVar4 = FUN_0c1ffd50(iVar4,0x2cbece50), iVar4 != 0 && (0 < *(int *)(param_5 + 0x10)))
             )) {
            iVar9 = 0;
            iVar5 = 0;
            do {
              iVar6 = FUN_0c20010c();
              if (iVar6 == 0) break;
              iVar8 = *(int *)(param_5 + 0x14) + iVar9;
              cVar1 = *(char *)(iVar8 + 8);
              uVar7 = *(uint *)(iVar8 + 0x10);
              uVar3 = FUN_0ca9d318(*(undefined4 *)(*(int *)(param_5 + 0x14) + iVar9));
              iVar8 = FUN_0c1ffaf8(uVar3,iVar6,0x2ccc01f0);
              if (iVar8 == 0) break;
              if (cVar1 == '\x02') {
                iVar8 = FUN_0c1ffaf8(uVar7,iVar6,0x2cbeab10);
joined_r0x0c86654e:
                if (iVar8 == 0) break;
              }
              else {
                if (cVar1 == '\x03') {
                  iVar8 = FUN_0c1ffbe0(iVar6,0x2cbeab10,uVar7);
                  goto joined_r0x0c86654e;
                }
                if (cVar1 == '\x01') {
                  iVar8 = FUN_0c1ffa50(iVar6,0x2cbeab10,uVar7 & 0xff);
                  goto joined_r0x0c86654e;
                }
              }
              FUN_0c1ff860(iVar4,iVar6);
              iVar5 = iVar5 + 1;
              iVar9 = iVar9 + 0x18;
            } while (iVar5 < *(int *)(param_5 + 0x10));
          }
        }
      }
    }
  }
  uVar3 = FUN_0c1ff65c(iVar2);
  FUN_0c1feff0(iVar2);
  return uVar3;
}


