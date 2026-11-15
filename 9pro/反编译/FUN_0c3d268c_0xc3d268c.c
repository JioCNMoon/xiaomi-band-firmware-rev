//  @ 0xc3d268c  (thumb)

void FUN_0c3d268c(void)

{
  short sVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int unaff_r4;
  int unaff_r7;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  
  uVar6 = func_0x0c486028();
  uVar4 = (undefined4)((ulonglong)uVar6 >> 0x20);
  uVar2 = (undefined4)uVar6;
  func_0x0c1bc880();
  uVar3 = func_0x0c1bbcd8();
  *(undefined4 *)(unaff_r7 + 4) = uVar3;
  uVar3 = func_0x0c1bc44c();
  uVar6 = func_0x0c486004((int)(short)((*(short *)(unaff_r4 + 0x18) + 1) -
                                      *(short *)(unaff_r4 + 0x14)));
  uVar5 = (undefined4)((ulonglong)uVar6 >> 0x20);
  uVar7 = func_0x0c486004(*(undefined4 *)(unaff_r7 + 4));
  uVar7 = func_0x0c4860d8((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),uVar2,uVar4);
  uVar8 = func_0x0c4860d8((int)uVar6,uVar5,uVar2,uVar4);
  uVar6 = func_0x0c485d68((int)uVar6,uVar5,(int)uVar8,(int)((ulonglong)uVar8 >> 0x20));
  uVar6 = func_0x0c4860d8((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),0,0x3fe00000);
  uVar6 = func_0x0c485d68((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),(int)uVar6,
                          (int)((ulonglong)uVar6 >> 0x20));
  uVar7 = func_0x0c486004((int)(short)((*(short *)(unaff_r4 + 0x1a) + 1) -
                                      *(short *)(unaff_r4 + 0x16)));
  uVar5 = (undefined4)((ulonglong)uVar7 >> 0x20);
  uVar8 = func_0x0c486004(uVar3);
  uVar8 = func_0x0c4860d8((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),uVar2,uVar4);
  uVar9 = func_0x0c4860d8((int)uVar7,uVar5,uVar2,uVar4);
  uVar7 = func_0x0c485d68((int)uVar7,uVar5,(int)uVar9,(int)((ulonglong)uVar9 >> 0x20));
  uVar7 = func_0x0c4860d8((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),0,0x3fe00000);
  func_0x0c485d68((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),(int)uVar7,
                  (int)((ulonglong)uVar7 >> 0x20));
  sVar1 = func_0x0c486638();
  *(int *)(unaff_r7 + 4) = (int)sVar1;
  func_0x0c486638((int)uVar6,(int)((ulonglong)uVar6 >> 0x20));
  func_0x0c1baf42();
  if ((*(int *)(unaff_r4 + 0x28) != 0) && (*(char *)(unaff_r4 + 0x24) == '\0')) {
    FUN_0c3bc87e();
  }
  if (*(int *)(unaff_r4 + 0x3c) != 0) {
    func_0x0c1def2c();
  }
  if (*(int *)(unaff_r4 + 0x50) != 0) {
    func_0x0c1def2c();
  }
  return;
}


