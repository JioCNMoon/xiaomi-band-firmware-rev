//  @ 0xc1796d0  (thumb)

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0c1796e8 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_0c1796d0(undefined4 *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined8 in_d0;
  undefined8 uVar9;
  ulonglong uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  
  uVar7 = param_1[2];
  uVar8 = param_1[3];
  uVar9 = func_0x0c4891a8((int)*(undefined8 *)(param_1 + 2),(int)((ulonglong)in_d0 >> 0x20),0);
  iVar1 = func_0x0c486638((int)uVar9,(int)((ulonglong)uVar9 >> 0x20));
  uVar5 = *param_1;
  uVar6 = param_1[1];
  if (iVar1 < 0) {
    iVar1 = iVar1 + 0xc;
  }
  uVar7 = func_0x0c48632c(uVar7,uVar8,0,0x40280000);
  uVar9 = func_0x0c48cd10(uVar7);
  func_0x0c485d6c(uVar5,uVar6,(int)uVar9,(int)((ulonglong)uVar9 >> 0x20));
  uVar10 = func_0x0c486aa4();
  uVar5 = (undefined4)(uVar10 >> 0x20);
  FUN_0c177ccc();
  uVar9 = func_0x0c48607c();
  iVar2 = 400;
  iVar3 = 0;
  func_0x0c486984((int)uVar10,uVar5);
  iVar4 = 0x16d;
  if ((uVar10 & 3) == 0) {
    iVar4 = 0x16e;
  }
  iVar4 = ((iVar3 == 0 && iVar2 == 0) - 0x151) + iVar4;
  iVar2 = 100;
  iVar3 = 0;
  func_0x0c486984((int)uVar10,uVar5);
  if (iVar3 == 0 && iVar2 == 0) {
    iVar4 = iVar4 + -1;
  }
  iVar2 = 0;
  while( true ) {
    uVar5 = (undefined4)((ulonglong)uVar9 >> 0x20);
    if (iVar1 <= iVar2) break;
    iVar3 = iVar4;
    if (iVar2 != 1) {
      iVar3 = *(int *)(iVar2 * 4 + 0x2c665a4c);
    }
    uVar11 = func_0x0c486004(iVar3);
    uVar9 = func_0x0c485d6c((int)uVar9,uVar5,(int)uVar11,(int)((ulonglong)uVar11 >> 0x20));
    iVar2 = iVar2 + 1;
  }
  uVar11 = func_0x0c4860d8(param_1[6],param_1[7],0,0x414b7740);
  uVar12 = func_0x0c4860d8(param_1[8],param_1[9],0,0x40ed4c00);
  uVar11 = func_0x0c485d6c((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),(int)uVar12,
                           (int)((ulonglong)uVar12 >> 0x20));
  uVar12 = func_0x0c4860d8(param_1[10],param_1[0xb],0,0x408f4000);
  uVar11 = func_0x0c485d6c((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),(int)uVar12,
                           (int)((ulonglong)uVar12 >> 0x20));
  uVar11 = func_0x0c485d6c((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),param_1[0xc],param_1[0xd]);
  uVar12 = func_0x0c485d68(param_1[4],param_1[5],0,0x3ff00000);
  uVar9 = func_0x0c485d6c((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),(int)uVar9,uVar5);
  uVar9 = func_0x0c4860d8((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),0,0x41949970);
  uVar9 = func_0x0c485d6c((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),(int)uVar9,
                          (int)((ulonglong)uVar9 >> 0x20));
  if (param_2 != 0) {
    func_0x0c486aa4();
    iVar1 = on_reminder_destroy();
    uVar11 = func_0x0c486004(iVar1 * 60000);
    uVar9 = func_0x0c485d6c((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),(int)uVar11,
                            (int)((ulonglong)uVar11 >> 0x20));
  }
  FUN_0c1795e0((int)uVar9,(int)((ulonglong)uVar9 >> 0x20));
  return;
}


