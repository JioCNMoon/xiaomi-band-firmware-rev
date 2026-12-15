// FUN_0cac99c0 @ 0xcac99c0  (thumb)

undefined4
FUN_0cac99c0(int param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4,
            undefined4 *param_5,undefined4 param_6,char param_7)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined1 *puStack_70;
  int *piStack_6c;
  undefined4 uStack_68;
  undefined1 *puStack_64;
  int *piStack_60;
  undefined1 auStack_5c [20];
  int aiStack_48 [5];
  undefined1 auStack_34 [24];
  
  iVar2 = param_3[1];
  FUN_0cac9598(param_1 + 0x164,iVar2,iVar2);
  func_0x0cbbb510(auStack_5c,0,0x14);
  func_0x0cbbb510(aiStack_48,0,0x14);
  uStack_68 = func_0x0cbbb510(auStack_34,0,0x14);
  puStack_70 = auStack_5c;
  piStack_6c = aiStack_48;
  FUN_0cac463c(auStack_5c,1,0x78,1,4,iVar2);
  iVar3 = iVar2 + 0x3e0;
  FUN_0cac463c(piStack_6c,1,*(undefined4 *)(param_1 + 0x2c4),1,4,iVar3);
  (**(code **)(param_1 + 0x2d8))(param_1 + 0x2c4,&puStack_70,&piStack_6c);
  FUN_0cac463c(puStack_70,1,*(undefined4 *)(param_1 + 0x2dc),1,4,iVar2);
  (**(code **)(param_1 + 0x2f0))(param_1 + 0x2dc,&piStack_6c,&puStack_70);
  FUN_0cac463c(piStack_6c,1,*(undefined4 *)(param_1 + 0x2dc),1,4,iVar3);
  (**(code **)(param_1 + 0x2f4))(param_1 + 0x2f4,&puStack_70,&piStack_6c);
  func_0x0cbbb388(param_3[1] + 0x8b8,piStack_6c[4],
                  *piStack_6c * piStack_6c[2] * piStack_6c[1] * piStack_6c[3]);
  func_0x0cbbb388(param_3[1],*param_3,500);
  uVar1 = param_3[1];
  FUN_0cac9598(param_1 + 4,uVar1);
  FUN_0cac463c(puStack_70,1,0x78,1,4,uVar1);
  FUN_0cac463c(piStack_6c,1,3,1,4,param_3[1] + 0x8b8);
  FUN_0cac463c(uStack_68,1,0x7b,1,4,iVar3);
  puStack_64 = puStack_70;
  piStack_60 = piStack_6c;
  (**(code **)(param_1 + 0x2f8))(param_1 + 0x2f8,&puStack_64,&uStack_68);
  if (param_7 == '\x01') {
    func_0x0cbbb510(*(undefined4 *)(param_1 + 0x300),0,*(int *)(param_1 + 0x2fc) << 2);
  }
  func_0x0cbbb388(iVar2,iVar3,0x1ec);
  FUN_0cac463c(puStack_70,1,0x7b,1,4,iVar2);
  FUN_0cac463c(piStack_6c,1,*(undefined4 *)(param_1 + 0x2fc),1,4,iVar2 + 0x7c0);
  (**(code **)(param_1 + 0x310))(param_1 + 0x2fc,&puStack_70,&piStack_6c);
  FUN_0cac463c(puStack_70,1,*(undefined4 *)(param_1 + 0x314),1,4,iVar2);
  (**(code **)(param_1 + 0x328))(param_1 + 0x314,&piStack_6c,&puStack_70);
  FUN_0cac463c(piStack_6c,1,*(undefined4 *)(param_1 + 0x32c),1,4,iVar3);
  (**(code **)(param_1 + 0x340))(param_1 + 0x32c,&puStack_70,&piStack_6c);
  func_0x0cbbb388(*param_5,piStack_6c[4],*piStack_6c * piStack_6c[2] * piStack_6c[1] * piStack_6c[3]
                 );
  return 0;
}


