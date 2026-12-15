// FUN_0c866a20 @ 0xc866a20  (thumb)

undefined4 FUN_0c866a20(int param_1,undefined4 *param_2)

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
    if (*(int *)(param_1 + 8) != 0) {
      FUN_0c8630dc(param_1);
      uVar3 = FUN_0ca9d3a0();
      iVar4 = FUN_0c1ffaf8(uVar3,iVar2,0x2cbc8da4);
      if (iVar4 == 0) goto LAB_0c866b3e;
    }
    FUN_0c8630fc(param_1);
    uVar3 = FUN_0ca9d3a0();
    iVar4 = FUN_0c1ffaf8(uVar3,iVar2,0x2cc3c42c);
    if (iVar4 != 0) {
      uVar3 = FUN_0c863098(0x11);
      iVar4 = FUN_0c1ffbe0(iVar2,0x2cbf74bc,uVar3);
      if (((iVar4 != 0) && (iVar4 = FUN_0c1ffcb4(iVar2,0x2cbc43dc), iVar4 != 0)) &&
         (iVar5 = FUN_0c1ffbe0(iVar4,0x2cbcb1c8,*(undefined4 *)(param_1 + 0xc)), iVar5 != 0)) {
        FUN_0ca46938(auStack_68,0x40,0x2cc517f4,*param_2,param_2[1],param_2[2]);
        iVar5 = FUN_0c1ffbe0(iVar4,0x2ccc01dc,auStack_68);
        if (((iVar5 != 0) && (iVar4 = FUN_0c1ffd50(iVar4,0x2cbbe13c), iVar4 != 0)) &&
           (0 < (int)param_2[3])) {
          iVar5 = 0;
          do {
            iVar6 = FUN_0c20010c();
            if (iVar6 == 0) break;
            cVar1 = *(char *)(param_2[4] + iVar5 * 0x10);
            uVar8 = *(uint *)(param_2[4] + iVar5 * 0x10 + 8);
            if (cVar1 == '\x02') {
              iVar7 = FUN_0c1ffaf8(uVar8,iVar6,0x2cbeab10);
joined_r0x0c866b64:
              if (iVar7 == 0) break;
            }
            else {
              if (cVar1 == '\x03') {
                iVar7 = FUN_0c1ffbe0(iVar6,0x2cbeab10,uVar8);
                goto joined_r0x0c866b64;
              }
              if (cVar1 == '\x01') {
                iVar7 = FUN_0c1ffa50(iVar6,0x2cbeab10,uVar8 & 0xff);
                goto joined_r0x0c866b64;
              }
            }
            FUN_0c1ff860(iVar4,iVar6);
            iVar5 = iVar5 + 1;
          } while (iVar5 < (int)param_2[3]);
        }
      }
    }
  }
LAB_0c866b3e:
  uVar3 = FUN_0c1ff65c(iVar2);
  FUN_0c1feff0(iVar2);
  return uVar3;
}


