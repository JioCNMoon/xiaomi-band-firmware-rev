// FUN_0c3f13d8 @ 0xc3f13d8  (thumb)

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0c3f15ac */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_0c3f13d8(undefined4 param_1,undefined4 param_2,int *param_3,undefined4 *param_4)

{
  uint uVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  uint uStack_38;
  int iStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  
  if ((puRam2010be34 == (undefined4 *)0x0) || (param_4 == (undefined4 *)0x0)) {
    FUN_0c130d20(3,0x2cb83fcc,0x2cb83f78,0x2cb83f60);
  }
  else {
    if (*(code **)(*param_3 + 0x1c) == (code *)&UNK_0c4b1341) {
      if (0x13 < param_3[0x27] - 10U) {
        return;
      }
      uVar3 = (uint)*(byte *)(param_3[0x27] + 0x2cd1843a);
    }
    else {
      uVar3 = (**(code **)(*param_3 + 0x1c))();
    }
    puVar2 = puRam2010be34;
    switch(uVar3) {
    case 4:
      uVar6 = FUN_0c67e7f8(*param_4,param_4[1],1000,0);
      FUN_0c696904((int)*(undefined8 *)(param_4 + 2),param_2,param_4[4],*puRam2010be34,puRam2010be34
                   ,(int)uVar6,(int)((ulonglong)uVar6 >> 0x20));
      break;
    case 5:
      uVar6 = FUN_0c67e7f8(*param_4,param_4[1],1000,0);
      FUN_0c696d60((int)*(undefined8 *)(param_4 + 2),param_2,param_4[4],*puRam2010be34,puRam2010be34
                   ,(int)uVar6,(int)((ulonglong)uVar6 >> 0x20));
      break;
    case 9:
      uVar6 = FUN_0c67e7f8(*param_4,param_4[1],1000,0);
      FUN_0c696ac4(*puRam2010be34,param_4[6],(int)uVar6,(int)((ulonglong)uVar6 >> 0x20),param_4[6],
                   param_4 + 2);
      break;
    case 10:
      uVar6 = FUN_0c67e7f8(*param_4,param_4[1],1000,0);
      FUN_0c696b48(*puRam2010be34,param_4[6],(int)uVar6,(int)((ulonglong)uVar6 >> 0x20),param_4[6],
                   param_4 + 2);
      break;
    case 0xc:
      uStack_38 = 0;
      iStack_34 = 0;
      iStack_30 = 0;
      uStack_2c = 0;
      FUN_0c141fe0(0,&uStack_38);
      uVar1 = iStack_30 / 1000000;
      uVar3 = uStack_38 * 0x7d;
      iVar4 = iStack_34 +
              ((((iStack_34 << 5 | uStack_38 >> 0x1b) - iStack_34) -
               (uint)(uStack_38 * 0x20 < uStack_38)) * 4 | uStack_38 * 0x1f >> 0x1e) +
              (uint)CARRY4(uStack_38 * 0x7c,uStack_38);
      uVar5 = uStack_38 * 1000;
      uVar6 = FUN_0c67ddfc(param_4[6]);
      uVar7 = FUN_0c67ddfc(param_4[5]);
      uVar8 = FUN_0c67ddfc(param_4[4]);
      FUN_0c696f58((int)uVar8,param_2,(int)uVar7,(int)((ulonglong)uVar7 >> 0x20),(int)uVar6,
                   (int)((ulonglong)uVar6 >> 0x20),0,0,*puVar2,(int)((ulonglong)uVar8 >> 0x20),
                   uVar5 + uVar1,
                   (iVar4 * 8 | uVar3 >> 0x1d) + ((int)uVar1 >> 0x1f) + (uint)CARRY4(uVar5,uVar1));
      break;
    case 0xf:
      uVar6 = FUN_0c67e7f8(*param_4,param_4[1],1000,0);
      FUN_0c697344(param_4[2],*puRam2010be34,puRam2010be34,(int)uVar6,
                   (int)((ulonglong)uVar6 >> 0x20));
      break;
    case 0x11:
      uVar6 = FUN_0c67e7f8(*param_4,param_4[1],1000,0);
      FUN_0c696bcc(*puRam2010be34,param_4[6],(int)uVar6,(int)((ulonglong)uVar6 >> 0x20),param_4[6],
                   param_4 + 2);
      break;
    case 0x12:
      uVar6 = FUN_0c67e7f8(*param_4,param_4[1],1000,0);
      FUN_0c696c50(*puRam2010be34,puRam2010be34,(int)uVar6,(int)((ulonglong)uVar6 >> 0x20),
                   param_4 + 2);
      break;
    case 0x13:
      uVar6 = FUN_0c67e7f8(*param_4,param_4[1],1000,0);
      FUN_0c696cdc(*puRam2010be34,param_4[6],(int)uVar6,(int)((ulonglong)uVar6 >> 0x20),param_4[6],
                   param_4 + 2);
      break;
    case 0x14:
      uVar6 = FUN_0c67e7f8(*param_4,param_4[1],1000,0);
      FUN_0c697478(*puRam2010be34,puRam2010be34,(int)uVar6,(int)((ulonglong)uVar6 >> 0x20),
                   (uint)(0.0 < (float)param_4[2]) * (int)(float)param_4[2]);
    }
  }
  return;
}


