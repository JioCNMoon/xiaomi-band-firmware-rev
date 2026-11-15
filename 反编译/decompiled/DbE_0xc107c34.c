/* DbE @ 0xc107c34 */

undefined4 DbE(undefined4 param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *unaff_r4;
  undefined4 uVar5;
  
  puVar1 = (undefined4 *)func_0x0c139090(0x18);
  if (puVar1 == (undefined4 *)0x0) {
    func_0x0c130d74(3,uRam0c107c84,uRam0c107c80);
    uVar5 = 0xfffffff4;
  }
  else {
    uVar5 = 0;
    uVar2 = unaff_r4[1];
    uVar3 = unaff_r4[2];
    uVar4 = unaff_r4[3];
    *puVar1 = *unaff_r4;
    puVar1[1] = uVar2;
    puVar1[2] = uVar3;
    puVar1[3] = uVar4;
    uVar2 = unaff_r4[4];
    uVar3 = unaff_r4[5];
    *(undefined4 **)(param_2 + 0x14) = puVar1;
    puVar1[4] = uVar2;
    puVar1[5] = uVar3;
  }
  return uVar5;
}

