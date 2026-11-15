/* notify_custom @ 0xc15ffba */

int * notify_custom(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  int *unaff_r4;
  int unaff_r6;
  undefined4 uStack_28;
  undefined4 uStack_24;
  int iStack_20;
  undefined4 uStack_1c;
  undefined1 *puStack_18;
  undefined4 uStack_14;
  undefined1 auStack_10 [16];
  
  piVar3 = (int *)func_0x0c139090(0x24);
  iVar1 = unaff_r4[6];
  piVar3[6] = unaff_r6;
  *(char *)(piVar3 + 1) = (char)iVar1;
  piVar3[2] = unaff_r4[5];
  piVar3[8] = *unaff_r4;
  uStack_28 = 0;
  uStack_24 = 0;
  iStack_20 = 0;
  iVar1 = func_0x0c139110(0x1c);
  piVar3[4] = iVar1;
  iVar1 = func_0x0c139110(0x14);
  piVar3[3] = iVar1;
  func_0x0c144e08(piVar3[4],0);
  func_0x0c1299bc(piVar3[3],0);
  func_0x0c1298a8(&uStack_28);
  piVar3[7] = param_2;
  uStack_28 = CONCAT31(uStack_28._1_3_,(char)piVar3[1]);
  iStack_20 = piVar3[2];
  uStack_24 = 0;
  func_0x0c12a910(auStack_10,0x10,uRam0c15f89c,piVar3);
  uStack_1c = uRam0c15f8a0;
  uStack_14 = 0;
  puStack_18 = auStack_10;
  iVar1 = func_0x0c148c14(piVar3[8],(char)piVar3[1],uStack_24,iStack_20,uRam0c15f8a4,&uStack_1c);
  if (iVar1 < 0) {
    puVar2 = (undefined4 *)func_0x0c124610();
    func_0x0c130d74(3,uRam0c15f8ac,uRam0c15f8a8,iVar1,*puVar2);
    piVar3 = (int *)0x0;
  }
  else {
    *piVar3 = iVar1;
  }
  return piVar3;
}

