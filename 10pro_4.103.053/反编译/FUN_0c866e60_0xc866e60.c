// FUN_0c866e60 @ 0xc866e60  (thumb)

undefined4
FUN_0c866e60(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 *param_5)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined1 auStack_68 [68];
  
  iVar2 = FUN_0c20010c();
  if (iVar2 != 0) {
    uVar3 = FUN_0ca9d3a0(param_3,param_4);
    iVar4 = FUN_0c1ffaf8(uVar3,iVar2,0x2cc3c42c);
    if (((iVar4 != 0) && (iVar4 = FUN_0c1ffcb4(iVar2,0x2cc80fcc), iVar4 != 0)) &&
       (iVar5 = FUN_0c1ffbe0(iVar4,0x2cbcb1c8,*(undefined4 *)(param_1 + 0xc)), iVar5 != 0)) {
      FUN_0ca46938(auStack_68,0x40,0x2cc517f4,*param_5,param_5[1],param_5[2]);
      iVar5 = FUN_0c1ffbe0(iVar4,0x2ccc01dc,auStack_68);
      if (iVar5 != 0) {
        uVar3 = FUN_0ca9d338(param_5[3]);
        iVar5 = FUN_0c1ffaf8(uVar3,iVar4,0x2cbe39ac);
        if (((iVar5 != 0) && (param_5[3] == 0)) &&
           ((iVar4 = FUN_0c1ffd50(iVar4,0x2cbece50), iVar4 != 0 && (0 < (int)param_5[4])))) {
          iVar5 = 0;
          do {
            iVar6 = FUN_0c20010c();
            if (iVar6 == 0) break;
            cVar1 = *(char *)(param_5[5] + iVar5 * 0x10);
            uVar8 = *(uint *)(param_5[5] + iVar5 * 0x10 + 8);
            if (cVar1 == '\x02') {
              iVar7 = FUN_0c1ffaf8(uVar8,iVar6,0x2cbeab10);
joined_r0x0c866f32:
              if (iVar7 == 0) break;
            }
            else {
              if (cVar1 == '\x03') {
                iVar7 = FUN_0c1ffbe0(iVar6,0x2cbeab10,uVar8);
                goto joined_r0x0c866f32;
              }
              if (cVar1 == '\x01') {
                iVar7 = FUN_0c1ffa50(iVar6,0x2cbeab10,uVar8 & 0xff);
                goto joined_r0x0c866f32;
              }
            }
            FUN_0c1ff860(iVar4,iVar6);
            iVar5 = iVar5 + 1;
          } while (iVar5 < (int)param_5[4]);
        }
      }
    }
  }
  uVar3 = FUN_0c1ff65c(iVar2);
  FUN_0c1feff0(iVar2);
  return uVar3;
}


