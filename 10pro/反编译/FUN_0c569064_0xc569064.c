// FUN_0c569064 @ 0xc569064  (thumb)

void FUN_0c569064(int param_1)

{
  undefined1 uVar1;
  undefined1 uVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  
  puVar5 = *(undefined4 **)(param_1 + 0x18);
  iVar4 = puVar5[2];
  if (iVar4 != 0) {
    uVar3 = FUN_0c67e7f8(*puVar5,puVar5[1],1000000,0);
    uVar1 = (undefined1)iVar4;
    if (((int)(iRam2011d05c + (uint)(0xffffffe7 < uRam2011d058)) <
         (int)(uint)(uRam2011d058 + 0x18 < uVar3)) ||
       (uVar2 = uVar1,
       (int)-(iRam2011d05c + -1 + (uint)(0x3a < uRam2011d058)) <
       (int)(uint)(uVar3 < uRam2011d058 - 0x3b))) {
      uRam2011d064 = 0;
      iVar4 = puVar5[2];
      uVar2 = uRam2011d050;
      uRam2011d051 = uVar1;
      uRam2011d060 = uVar3;
    }
    uRam2011d050 = uVar2;
    FUN_0c130d20(6,0x2cbd9a64,0x2cbda5b4,0x2cd37a58,uVar3,iVar4);
    FUN_0c130d20(6,0x2cbd9a90,0x2cbda5b4,0x2cd37a58,uRam2011d058,iRam2011d05c,uRam2011d050);
  }
  return;
}


